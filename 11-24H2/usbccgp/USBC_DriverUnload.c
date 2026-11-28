/*
 * XREFs of USBC_DriverUnload @ 0x14002D700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
 *     WppCleanupKm @ 0x140022184 (WppCleanupKm.c)
 */

void __fastcall USBC_DriverUnload(__int64 a1)
{
  if ( GenericCompositeUSBDeviceString )
  {
    ExFreePoolWithTag(GenericCompositeUSBDeviceString, 0);
    GenericCompositeUSBDeviceString = 0LL;
  }
  if ( g_SleepstudyLibraryHandle )
  {
    ((void (*)(void))qword_14001C488)();
    g_SleepstudyLibraryHandle = 0LL;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0x43627355u);
    P = 0LL;
  }
  wmiInit = 0;
  if ( g_RecorderLog )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    g_RecorderLog = 0LL;
  }
  if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(WPP_MAIN_CB.Dpc.DeferredRoutine);
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) = 0;
  WppCleanupKm(a1);
}
