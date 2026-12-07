/*
 * XREFs of ?ShutdownImWorker@@YAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ImpShutdownWorker
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall ShutdownImWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int8 v4; // [rsp+30h] [rbp+8h]

  v2 = (unsigned int)Feature_WebThreatDefenseToggle__private_featureState;
  if ( (Feature_WebThreatDefenseToggle__private_featureState & 0x10) == 0 )
  {
    v4 = Feature_WebThreatDefenseToggle__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_WebThreatDefenseToggle__private_descriptor,
      Feature_WebThreatDefenseToggle__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v4,
      3,
      (__int64)&Feature_WebThreatDefenseToggle__private_descriptor);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v2, a2) + 43752) )
  {
    return ImpShutdownWorker();
  }
  else
  {
    return 0LL;
  }
}
