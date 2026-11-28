/*
 * XREFs of PciDriverUnload @ 0x14005FA30
 * Callers:
 *     <none>
 * Callees:
 *     PciCleanupCfgAccessLogList @ 0x140025C18 (PciCleanupCfgAccessLogList.c)
 *     PciDeinitConsoleLock @ 0x140025FD4 (PciDeinitConsoleLock.c)
 *     PciUnregisterBugcheckCallback @ 0x14002858C (PciUnregisterBugcheckCallback.c)
 *     PciUninitializeFeatureStaging @ 0x140032994 (PciUninitializeFeatureStaging.c)
 *     PciWheaUninit @ 0x140033D10 (PciWheaUninit.c)
 *     ArbLibraryDeinitialize @ 0x140033F34 (ArbLibraryDeinitialize.c)
 *     PciFreeNumaInformation @ 0x140050884 (PciFreeNumaInformation.c)
 *     PcipUninitializeIntelAzureLicenseStructures @ 0x140051148 (PcipUninitializeIntelAzureLicenseStructures.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x140055C60 (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDiagUninitialize @ 0x140058AE8 (PciDiagUninitialize.c)
 *     PciDeregisterWithEM @ 0x14005F65C (PciDeregisterWithEM.c)
 *     WppCleanupKm @ 0x14005FCF8 (WppCleanupKm.c)
 *     PciTraceLogUninitialize @ 0x140066264 (PciTraceLogUninitialize.c)
 */

NTSTATUS __fastcall PciDriverUnload(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v5)(_QWORD, _QWORD, _QWORD); // rax

  if ( PciKsrCallbackObject )
  {
    IoUnregisterPlugPlayNotificationEx(PciKsrCallbackObject);
    PciKsrCallbackObject = 0LL;
  }
  PciDeinitConsoleLock();
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
    ExUnregisterCallback(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    ObfDereferenceObject(WPP_MAIN_CB.Queue.ListEntry.Blink);
  if ( PciVerifierRegistered )
  {
    IoUnregisterPlugPlayNotification(PciVerifierNotificationHandle);
    PciVerifierRegistered = 0;
  }
  v2 = *(_QWORD **)&PciSegmentList;
  if ( *(_QWORD *)&PciSegmentList )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      ExFreePoolWithTag(v2, 0x42696350u);
      *(_QWORD *)&PciSegmentList = v3;
      v2 = v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( PciWatchdogTable )
    ExFreePoolWithTag(PciWatchdogTable, 0x42696350u);
  if ( PciDebugPorts )
    ExFreePoolWithTag(PciDebugPorts, 0x42696350u);
  if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
    ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, 0x42696350u);
  PciDeregisterWithEM();
  PciFreeNumaInformation();
  PcipUninitializeIntelAzureLicenseStructures();
  v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PcipSavedAssignSlotResources;
  PcipSavedAssignSlotResources = 0LL;
  HalPrivateDispatchTable[162] = 0LL;
  HalPrivateDispatchTable[8] = v4;
  v5 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PcipSavedTranslateBusAddress;
  PcipSavedTranslateBusAddress = 0LL;
  HalPrivateDispatchTable[7] = v5;
  ArbLibraryDeinitialize();
  PciDiagUninitialize();
  PciTraceLogUninitialize();
  PciWheaUninit();
  PciCfgDestroyDeviceConfigSpaceCaptureOverride();
  PciUnregisterBugcheckCallback();
  PciCleanupCfgAccessLogList();
  WPP_MAIN_CB.Queue.Wcb.DeviceObject = 0LL;
  WppCleanupKm(a1);
  return PciUninitializeFeatureStaging();
}
