/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x180037640
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800375C4 (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800165C4 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x180031B34 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  _BYTE v6[40]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]

  v3 = a2;
  v4 = a3;
  v7 = *(_QWORD *)(wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v6,
                     (volatile signed __int32 *)&Feature_ShadowAdmin__private_reporting,
                     a3,
                     SHIDWORD(a2))
                 + 16);
  if ( (v3 & 0x400) != 0 && v4 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(60288851, v4, (v3 >> 11) & 1);
  return (_DWORD)v7 == 0;
}
