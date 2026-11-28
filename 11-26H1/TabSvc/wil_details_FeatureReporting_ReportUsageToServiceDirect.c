/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x180036348
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800362CC (wil_details_FeatureReporting_ReportUsageToService.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x180010298 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x1800301B4 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // [rsp+40h] [rbp-28h]
  _BYTE v7[32]; // [rsp+48h] [rbp-20h] BYREF

  v3 = a2;
  v6 = *((_QWORD *)wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v7,
                     (volatile signed __int32 *)&Feature_ShadowAdmin__private_reporting,
                     a3,
                     SHIDWORD(a2))
       + 2);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(60288851, a3, (v3 >> 11) & 1);
  return (_DWORD)v6 == 0;
}
