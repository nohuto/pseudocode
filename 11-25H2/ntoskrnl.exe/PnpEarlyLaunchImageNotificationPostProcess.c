/*
 * XREFs of PnpEarlyLaunchImageNotificationPostProcess
 * Callers:
 *     <none>
 * Callees:
 *     PnpDiagnosticTraceObject
 *     RtlFreeAnsiString
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

void __fastcall PnpEarlyLaunchImageNotificationPostProcess(__int64 a1, __int64 a2, int *a3, int *a4, __int64 a5)
{
  __int64 v7; // rdx
  unsigned __int8 v8; // [rsp+50h] [rbp+28h]

  PnpDiagnosticTraceObject(&KMPnPEvt_EarlyLaunch_LoadNotification_Stop, (unsigned __int16 *)(a5 + 8));
  v7 = *a3;
  if ( *((_DWORD *)PnpClassificationRank + v7) > *((_DWORD *)PnpClassificationRank + *a4) )
  {
    *a4 = v7;
  }
  RtlFreeAnsiString((PUNICODE_STRING)(a3 + 2));
  RtlFreeAnsiString((PUNICODE_STRING)(a3 + 14));
  RtlFreeAnsiString((PUNICODE_STRING)(a3 + 10));
  if ( (Feature_ElamNotificationFreeRegistryPath__private_featureState & 0x10) == 0 )
  {
    v8 = Feature_ElamNotificationFreeRegistryPath__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_ElamNotificationFreeRegistryPath__private_descriptor,
      Feature_ElamNotificationFreeRegistryPath__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v8,
      3,
      (__int64)&Feature_ElamNotificationFreeRegistryPath__private_descriptor);
  }
  RtlFreeAnsiString((PUNICODE_STRING)(a3 + 6));
}
