/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1805830F4
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180583078 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800F1F04 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1801B6840 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  _BYTE v6[40]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]

  v3 = a2;
  v7 = *(_QWORD *)(wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v6,
                     (volatile signed __int32 *)&Feature_ShadowAdmin__private_reporting,
                     a3,
                     SHIDWORD(a2),
                     1u)
                 + 16);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(60288851, a3, (v3 >> 11) & 1);
  return (_DWORD)v7 == 0;
}
