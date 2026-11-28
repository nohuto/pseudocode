/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x140032568
 * Callers:
 *     DriverEntry @ 0x140014E20 (DriverEntry.c)
 *     Ucx_EvtDriverUnload @ 0x1400158B0 (Ucx_EvtDriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(WPP_MAIN_CB.Dpc.DeferredRoutine);
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) = 0;
  return result;
}
