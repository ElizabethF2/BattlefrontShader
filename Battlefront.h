NAMESPACE_ENTER(CFX)
NAMESPACE_ENTER(Battlefront)

#include CFX_SETTINGS_DEF

// Reference Image: http://www.starwarslocations.com/mediagallery/mediaobjects/orig/a/a_img00585.jpg

float4 PS_Custom(float4 vpos : SV_Position, float2 texcoord : TEXCOORD) : SV_Target
{
  float4 c = tex2D(RFX_backbufferColor, texcoord);

  // R: {248,234} {199,202} {49,59} {79,95} {45,50} {255,255} {142,253}
  // G: {254,240} {207,190} {52,63} {40,57} {29,44} {218,248} {212,254}
  // B: {155,218} {100,185} {36,59} {25,74} {12,63} {167,255} {255,255}

  // c.x = (-0.005f*c.x*c.x) + (1.84f*c.x) + 0.042f;
  c.x = (-0.005f*c.x*c.x) + (1.66f*c.x) + 0.042f;
  c.y = (-0.005f*c.y*c.y) + (1.698f*c.y) + 0.044f;
  c.z = (-0.011f*c.z*c.z) + (2.503f*c.z) + 0.034f;

  /*c.x = (-0.00665778f*c.x*c.x) + (2.89951f*c.x) - 0.274218039f;
  c.y = (-0.00237573f*c.y*c.y) + (1.60176f*c.y) - 0.0212952941f;
  c.z = (-0.0041421f*c.z*c.z) + (1.98085f*c.z) + 0.0883513725f;*/

  return c;
}

technique Battlefront_Tech <bool enabled = RFX_Start_Enabled; int toggle = Custom_ToggleKey; >
{
  pass CustomPass
  {
    VertexShader = RFX_VS_PostProcess;
    PixelShader = PS_Custom;
  }
}

#include CFX_SETTINGS_UNDEF

NAMESPACE_LEAVE()
NAMESPACE_LEAVE()
