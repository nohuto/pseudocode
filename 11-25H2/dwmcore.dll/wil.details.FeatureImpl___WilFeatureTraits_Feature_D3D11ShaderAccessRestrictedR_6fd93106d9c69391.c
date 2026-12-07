/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callees:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  enum wil_ReportingKind *v9; // [rsp+28h] [rbp-60h]
  enum wil_VariantReportingKind *v10; // [rsp+30h] [rbp-58h]
  enum wil_VariantReportingKind *v11; // [rsp+30h] [rbp-58h]
  _QWORD v12[7]; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+90h] [rbp+8h] BYREF
  __int16 v14; // [rsp+94h] [rbp+Ch]
  __int64 v15; // [rsp+98h] [rbp+10h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h]

  v16 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_D3D11ShaderAccessRestrictedResource__descriptor;
  if ( (*(_DWORD *)Feature_D3D11ShaderAccessRestrictedResource__descriptor & 4) == 0 )
  {
    v16 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             v12);
    v7 = v16;
  }
  LODWORD(v15) = v5;
  v13 = 0;
  v14 = 1;
  if ( v5 )
  {
    switch ( v5 )
    {
      case 1:
        v8 = 4 * (v6 ^ 1);
        break;
      case 2:
        v8 = 4 * (v6 ^ 1) + 1;
        break;
      case 3:
        v8 = 4 * (v6 ^ 1) + 2;
        break;
      case 4:
        v8 = 4 * (v6 ^ 1) + 3;
        break;
      case 5:
        v8 = 2 * (v6 ^ 1) + 8;
        break;
      case 6:
        v8 = 2 * (v6 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(v5 - 100) > 0x31u )
        {
          v8 = 255;
        }
        else
        {
          v8 = (unsigned __int8)(v5 - 100) + (v6 != 0 ? 100 : 150);
        }
        break;
    }
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                         a1 + 2,
                         0x2FB7FEFu,
                         (v7 >> 10) & 1,
                         (v7 >> 11) & 1,
                         v8,
                         (__int64)v9,
                         (__int64)v10,
                         1u)
      && g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v11) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x2FB7FEF,
          (unsigned __int16 *)&v13,
          0LL,
          (const struct FEATURE_ERROR *)v6,
          (int *)&v15,
          0LL,
          v11,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(50036719LL, &v13, 0LL, v6, &v15, 0LL, (_DWORD)v11, 1LL);
      }
    }
  }
}
