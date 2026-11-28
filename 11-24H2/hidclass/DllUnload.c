/*
 * XREFs of DllUnload @ 0x180038900
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x18001FC0C (McGenEventUnregister_EtwUnregister.c)
 *     UninitializeTelemetryAssertsKM @ 0x180027BBC (UninitializeTelemetryAssertsKM.c)
 *     WppCleanupKm @ 0x180038F24 (WppCleanupKm.c)
 *     SleepstudyHelper_Uninitialize @ 0x18003BCF8 (SleepstudyHelper_Uninitialize.c)
 *     TlgUnregisterAggregateProvider @ 0x18003C644 (TlgUnregisterAggregateProvider.c)
 */

__int64 DllUnload()
{
  if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange(&g_WppInitialized, 0) )
  {
    UninitializeTelemetryAssertsKM();
    TlgUnregisterAggregateProvider();
    McGenEventUnregister_EtwUnregister();
    if ( g_RecorderLog )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      g_RecorderLog = 0LL;
    }
    WppCleanupKm();
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
    }
    if ( g_wil_details_featureUsageProvider )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0LL;
    }
    LODWORD(WPP_MAIN_CB.DeviceObjectExtension) = 0;
  }
  return 0LL;
}
