/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  __int64 v6; // [rsp+40h] [rbp-28h]
  _BYTE v7[32]; // [rsp+48h] [rbp-20h] BYREF

  v3 = a2;
  v4 = a3;
  v6 = *((_QWORD *)wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v7,
                     (volatile signed __int32 *)&Feature_ShadowAdmin__private_reporting,
                     a3,
                     SHIDWORD(a2))
       + 2);
  if ( (v3 & 0x400) != 0 && v4 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(60288851, v4, (v3 >> 11) & 1);
  }
  return (_DWORD)v6 == 0;
}
