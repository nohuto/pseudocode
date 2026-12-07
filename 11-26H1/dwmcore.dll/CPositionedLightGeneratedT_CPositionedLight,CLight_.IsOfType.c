/*
 * XREFs of ?IsOfType@?$CPositionedLightGeneratedT@VCPositionedLight@@VCLight@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?IsOfType@?$CDistantLightGeneratedT@VCDistantLight@@VCPositionedLight@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@?$CSpotLightGeneratedT@VCSpotLight@@VCPositionedLight@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callees:
 *     ?IsOfType@?$CLightGeneratedT@VCLight@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 */

char __fastcall CPositionedLightGeneratedT<CPositionedLight,CLight>::IsOfType(__int64 a1, int a2)
{
  char v2; // al
  char v3; // cl

  if ( a2 == 91 )
  {
    return 1;
  }
  v2 = CLightGeneratedT<CLight,CPropertyChangeResource>::IsOfType(a1, a2);
  v3 = 0;
  if ( v2 )
  {
    return 1;
  }
  return v3;
}
