/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_K@Z
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_N@Z
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportVariantUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5)
{
  int v6; // esi
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 result; // rax
  int v11; // ebx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  int v16; // [rsp+30h] [rbp-38h]
  int v17; // [rsp+70h] [rbp+8h] BYREF
  __int16 v18; // [rsp+74h] [rbp+Ch]
  int v19; // [rsp+78h] [rbp+10h] BYREF

  v6 = a3;
  v8 = a2;
  v9 = *(_DWORD *)Feature_AutoGamePowerProfile__descriptor;
  result = *((unsigned int *)Feature_AutoGamePowerProfile__descriptor + 1);
  if ( (*(_DWORD *)Feature_AutoGamePowerProfile__descriptor & 4) == 0 )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCachedVariantState(
               a1,
               (__int64)&a5);
    a5 = *(_QWORD *)result;
    v9 = a5;
  }
  v18 = 3;
  v17 = 0;
  v19 = a4;
  if ( a4 )
  {
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        v12 = 255;
        goto LABEL_10;
      }
      v13 = v8 + 4;
    }
    else
    {
      v13 = v8 + 6;
    }
    v12 = v6 + (v13 << 6);
LABEL_10:
    result = wil::details::ReportUsageToServiceDirect(
               (__int64)a1 + 8,
               0xDA0F72u,
               (v9 >> 10) & 1,
               (v9 >> 11) & 1,
               v12,
               v14,
               v15,
               3u);
    if ( (_DWORD)result )
    {
      result = (__int64)g_wil_details_pfnFeatureLoggingHook;
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        LOBYTE(v16) = v6;
        return g_wil_details_pfnFeatureLoggingHook(14290802LL, &v17, 0LL, v8, 0LL, &v19, v16, 1LL);
      }
    }
  }
  return result;
}
