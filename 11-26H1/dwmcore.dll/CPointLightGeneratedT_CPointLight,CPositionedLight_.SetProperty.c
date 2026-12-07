/*
 * XREFs of ?SetProperty@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetColor@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetConstantAttenuation@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetIntensity@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetLinearAttenuation@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetMaxAttenuationCutoff@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetMinAttenuationCutoff@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 *     ?SetOffset@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJUD2D_VECTOR_3F@@@Z
 *     ?SetProperty@?$CLightGeneratedT@VCLight@@VCPropertyChangeResource@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetQuadraticAttenuation@?$CPointLightGeneratedT@VCPointLight@@VCPositionedLight@@@@QEAAJM@Z
 */

__int64 __fastcall CPointLightGeneratedT<CPointLight,CPositionedLight>::SetProperty(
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
        v5 = 5405LL;
        goto LABEL_40;
      }
      v8 = *(_OWORD *)a4;
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetColor(a1, &v8);
      if ( v6 < 0 )
      {
        v5 = 5406LL;
        goto LABEL_41;
      }
      break;
    case 5:
      if ( a3 != 18 )
      {
        v5 = 5410LL;
        goto LABEL_40;
      }
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetConstantAttenuation(a1, *(float *)a4);
      if ( v6 < 0 )
      {
        v5 = 5411LL;
        goto LABEL_41;
      }
      break;
    case 6:
      if ( a3 != 18 )
      {
        v5 = 5415LL;
        goto LABEL_40;
      }
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetIntensity(a1, *(float *)a4);
      if ( v6 < 0 )
      {
        v5 = 5416LL;
        goto LABEL_41;
      }
      break;
    case 7:
      if ( a3 != 18 )
      {
        v5 = 5420LL;
        goto LABEL_40;
      }
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetLinearAttenuation(a1, *(float *)a4);
      if ( v6 < 0 )
      {
        v5 = 5421LL;
        goto LABEL_41;
      }
      break;
    case 8:
      if ( a3 != 18 )
      {
        v5 = 5425LL;
        goto LABEL_40;
      }
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetMaxAttenuationCutoff(a1, *(float *)a4);
      if ( v6 < 0 )
      {
        v5 = 5426LL;
        goto LABEL_41;
      }
      break;
    case 9:
      if ( a3 != 18 )
      {
        v5 = 5430LL;
        goto LABEL_40;
      }
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetMinAttenuationCutoff(a1, *(float *)a4);
      if ( v6 < 0 )
      {
        v5 = 5431LL;
        goto LABEL_41;
      }
      break;
    case 10:
      if ( a3 != 52 )
      {
        v5 = 5435LL;
        goto LABEL_40;
      }
      v7 = *(_DWORD *)(a4 + 8);
      *(_QWORD *)&v8 = *(_QWORD *)a4;
      DWORD2(v8) = v7;
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetOffset(a1, (__int64 *)&v8);
      if ( v6 < 0 )
      {
        v5 = 5436LL;
        goto LABEL_41;
      }
      break;
    case 11:
      if ( a3 != 18 )
      {
        v5 = 5440LL;
LABEL_40:
        v6 = -2147024809;
        goto LABEL_41;
      }
      v6 = CPointLightGeneratedT<CPointLight,CPositionedLight>::SetQuadraticAttenuation(a1, *(float *)a4);
      if ( v6 < 0 )
      {
        v5 = 5441LL;
LABEL_41:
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
