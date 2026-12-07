/*
 * XREFs of ?SetProperty@?$CDistantLightGeneratedT@VCDistantLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetColor@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetDirection@?$CDistantLightGeneratedT@VCDistantLight@@VCPositionedLight@@@@QEAAJUD2D_VECTOR_3F@@@Z
 *     ?SetIntensity@?$CDistantLightGeneratedT@VCDistantLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetProperty@?$CLightGeneratedT@VCLight@@VCPropertyChangeResource@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 */

__int64 __fastcall CDistantLightGeneratedT<CDistantLight,CPositionedLight>::SetProperty(
        CPositionedLight *a1,
        int a2,
        int a3,
        __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  int v7; // eax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  switch ( a2 )
  {
    case 4:
      if ( a3 != 70 )
      {
        v5 = 5001LL;
        goto LABEL_15;
      }
      v8 = *(_OWORD *)a4;
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetColor(a1, &v8);
      if ( v6 < 0 )
      {
        v5 = 5002LL;
        goto LABEL_16;
      }
      break;
    case 5:
      if ( a3 != 52 )
      {
        v5 = 5006LL;
        goto LABEL_15;
      }
      v7 = *(_DWORD *)(a4 + 8);
      *(_QWORD *)&v8 = *(_QWORD *)a4;
      DWORD2(v8) = v7;
      v6 = CDistantLightGeneratedT<CDistantLight,CPositionedLight>::SetDirection(a1, (const struct D2D_VECTOR_3F *)&v8);
      if ( v6 < 0 )
      {
        v5 = 5007LL;
        goto LABEL_16;
      }
      break;
    case 6:
      if ( a3 != 18 )
      {
        v5 = 5011LL;
LABEL_15:
        v6 = -2147024809;
        goto LABEL_16;
      }
      v6 = CDistantLightGeneratedT<CDistantLight,CPositionedLight>::SetIntensity(a1, *(float *)a4);
      if ( v6 < 0 )
      {
        v5 = 5012LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v5,
          (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
          (const char *)(unsigned int)v6);
        return (unsigned int)v6;
      }
      break;
    default:
      return CLightGeneratedT<CLight,CPropertyChangeResource>::SetProperty(a1, a2, a3, (char *)a4);
  }
  return 0LL;
}
