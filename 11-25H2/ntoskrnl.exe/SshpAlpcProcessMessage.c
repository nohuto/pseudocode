/*
 * XREFs of SshpAlpcProcessMessage
 * Callers:
 *     SshpAlpcProcessAlpcMessage
 * Callees:
 *     SshpSessionManagerOpenControlTrace
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall SshpAlpcProcessMessage(PPORT_MESSAGE SendMessageW)
{
  unsigned int v2; // ebx
  unsigned int Length; // ecx
  unsigned __int8 v5; // [rsp+50h] [rbp+8h]
  unsigned __int8 v6; // [rsp+50h] [rbp+8h]

  v2 = 0;
  Length = SendMessageW[1].u1.Length;
  if ( !Length )
  {
    if ( (Feature_SleepStudySlimControlEtl__private_featureState & 0x10) == 0 )
    {
      v6 = Feature_SleepStudySlimControlEtl__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor,
        Feature_SleepStudySlimControlEtl__private_featureState | 1,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v6,
        3,
        (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor);
    }
    return (unsigned int)-1073741637;
  }
  if ( Length != 1 )
  {
    return (unsigned int)-1073741637;
  }
  if ( (Feature_SleepStudySlimControlEtl__private_featureState & 0x10) == 0 )
  {
    v5 = Feature_SleepStudySlimControlEtl__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor,
      Feature_SleepStudySlimControlEtl__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v5,
      3,
      (__int64)&Feature_SleepStudySlimControlEtl__private_descriptor);
  }
  LODWORD(SendMessageW[1].DoNotUseThisField) = SshpSessionManagerOpenControlTrace(SendMessageW[1].ClientId.UniqueProcess);
  ZwAlpcSendWaitReceivePort(PortHandle, 0x10000u, SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
  return v2;
}
