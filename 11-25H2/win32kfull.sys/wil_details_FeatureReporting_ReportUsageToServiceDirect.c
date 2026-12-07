/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_RecordFeatureUsageReporting
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int16 v5; // bx
  __int64 v8; // rax
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rcx
  ULONG v13; // eax
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v16; // [rsp+50h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp-18h]

  v5 = a2;
  v8 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v15,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2),
         a4);
  v9 = 0;
  v16 = *(_OWORD *)v8;
  v17 = *(_QWORD *)(v8 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    v10 = *(_QWORD *)(a1 + 8);
    v11 = *(unsigned int *)(a1 + 24);
    if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil_details_RecordFeatureUsageReporting )
    {
      wil_details_RecordFeatureUsageReporting(v11, a3, a4, v10, &v16);
    }
    else
    {
      g_wil_details_recordFeatureUsage(v11, a3, a4, v10, &v16);
    }
  }
  if ( (v5 & 0x400) != 0 && a3 != 254 )
  {
    v13 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v13;
    FeatureUsageReport.ReportingKind = a3;
    if ( (v5 & 0x800) != 0 )
    {
      FeatureUsageReport.ReportingOptions |= 1u;
    }
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v9) = (_DWORD)v17 == 0;
  return v9;
}
