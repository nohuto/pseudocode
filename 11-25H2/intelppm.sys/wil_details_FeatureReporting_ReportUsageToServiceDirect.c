/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v5; // ebp
  _DWORD *v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-78h]
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v12,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2),
         v10);
  v7 = 0;
  v13 = *(_OWORD *)v6;
  v14 = *((_QWORD *)v6 + 2);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1LL, *(_QWORD *)(a1 + 8), &v13);
  }
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v8 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v8;
    FeatureUsageReport.ReportingKind = v5;
    if ( (v3 & 0x800) != 0 )
    {
      FeatureUsageReport.ReportingOptions |= 1u;
    }
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v7) = (_DWORD)v14 == 0;
  return v7;
}
