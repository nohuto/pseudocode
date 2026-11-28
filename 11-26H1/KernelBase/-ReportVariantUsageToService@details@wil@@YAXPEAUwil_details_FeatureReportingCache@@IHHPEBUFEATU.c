/*
 * XREFs of ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x18017C93C
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAAX_NW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_K@Z @ 0x18017C8A0 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x1800C2AE8 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_UNKNOWN **__fastcall wil::details::ReportVariantUsageToService(
        volatile signed __int32 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int8 a7,
        __int64 a8,
        int a9)
{
  _UNKNOWN **result; // rax
  unsigned int v10; // edx
  int v11; // edx
  __int64 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  switch ( a9 )
  {
    case 0:
      return result;
    case 1:
      v11 = a6 != 0 ? 448 : 384;
      break;
    case 2:
      v11 = a6 != 0 ? 320 : 256;
      break;
    default:
      v10 = 255;
      goto LABEL_8;
  }
  v10 = a7 + v11;
LABEL_8:
  result = (_UNKNOWN **)wil::details::ReportUsageToServiceDirect(
                          a1,
                          0x2FE53AEu,
                          a3,
                          a4,
                          v10,
                          v12,
                          v13,
                          *(_BYTE *)(a5 + 4));
  if ( (_DWORD)result )
  {
    result = (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v14) = a7;
      return (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook(50221998LL, a5, 0LL, a6, 0LL, &a9, v14, 1LL);
    }
  }
  return result;
}
