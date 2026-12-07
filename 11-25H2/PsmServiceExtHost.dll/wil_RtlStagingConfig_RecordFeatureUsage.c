/*
 * XREFs of wil_RtlStagingConfig_RecordFeatureUsage
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     wil_details_RtlNotifyFeatureUsage
 */

__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, __int16 a2, int a3)
{
  int v4; // [rsp+48h] [rbp+20h] BYREF
  __int16 v5; // [rsp+4Ch] [rbp+24h]
  __int16 v6; // [rsp+4Eh] [rbp+26h]

  v6 = 0;
  v4 = a1;
  v5 = a2;
  if ( a3 )
  {
    v6 |= 1u;
  }
  return wil_details_RtlNotifyFeatureUsage((__int64)&v4);
}
