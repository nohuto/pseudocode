/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int16 v5; // bx
  _DWORD *v8; // rax
  unsigned int v9; // edi
  unsigned int v10; // eax
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-70h] BYREF
  __int128 v14; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+60h] [rbp-48h]

  v5 = a2;
  v8 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v13,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2),
         a4);
  v9 = 0;
  v14 = *(_OWORD *)v8;
  v15 = *((_QWORD *)v8 + 2);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), a3, a4, *(_QWORD *)(a1 + 8), &v14);
  }
  if ( (v5 & 0x400) != 0 && a3 != 254 )
  {
    v10 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v10;
    FeatureUsageReport.ReportingKind = a3;
    if ( (v5 & 0x800) != 0 )
    {
      FeatureUsageReport.ReportingOptions |= 1u;
    }
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v9) = (_DWORD)v15 == 0;
  return v9;
}
