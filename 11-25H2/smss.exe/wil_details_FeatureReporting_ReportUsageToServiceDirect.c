/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  int v5; // esi
  unsigned int v6; // edi
  ULONG v7; // eax
  __int64 v9; // [rsp+20h] [rbp-68h]
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[40]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  v3 = a2;
  v5 = a3;
  v6 = 0;
  v12 = *((_QWORD *)wil_details_FeatureReporting_RecordUsageInCache(
                      (__int64)v11,
                      *(volatile signed __int32 **)(a1 + 8),
                      a3,
                      SHIDWORD(a2),
                      v9)
        + 2);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v7 = *(_DWORD *)(a1 + 24);
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = v7;
    FeatureUsageReport.ReportingKind = v5;
    if ( (v3 & 0x800) != 0 )
    {
      FeatureUsageReport.ReportingOptions |= 1u;
    }
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v6) = (_DWORD)v12 == 0;
  return v6;
}
