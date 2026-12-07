/*
 * XREFs of ACPIUnload
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 *     WppCleanupKm
 */

void __fastcall ACPIUnload(PDRIVER_OBJECT DrvObj)
{
  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  KeSetEvent(&ACPITerminateEvent, 0, 0);
  KeWaitForSingleObject(ACPIThread, Executive, 0, 0, 0LL);
  ObfDereferenceObject(ACPIThread);
  IoDeleteSymbolicLink(&ACPISymbolicLinkName);
  ExDeleteNPagedLookasideList(&BuildRequestLookAsideList);
  ExDeleteNPagedLookasideList(&RequestLookAsideList);
  ExDeleteNPagedLookasideList(&DeviceExtensionLookAsideList);
  ExDeleteNPagedLookasideList(&ObjectDataLookAsideList);
  ExDeleteNPagedLookasideList(&XswContextLookAsideList);
  ExDeleteNPagedLookasideList(&WakeInterruptLookAsideList);
  ExDeleteNPagedLookasideList(&NotificationContextLookAsideList);
  if ( AcpiRegistryPath.Buffer )
  {
    ExFreePoolWithTag(AcpiRegistryPath.Buffer, 0);
  }
  if ( *((_QWORD *)&AcpiProcessorString + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&AcpiProcessorString + 1), 0);
  }
  if ( gE820Info )
  {
    ExFreePoolWithTag((PVOID)gE820Info, 0);
  }
  if ( ArbMmConfigRange )
  {
    ExFreePoolWithTag(ArbMmConfigRange, 'NbrA');
    ArbMmConfigRange = 0LL;
  }
  if ( AcpiFfaInterface )
  {
    ExFreeFfaInterface();
    AcpiFfaInterface = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x12u,
      (LPGUID)&WPP_49a3cf2aed283f952c963990affd9223_Traceguids);
  }
  WppCleanupKm(DrvObj);
}
