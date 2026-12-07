/*
 * XREFs of IppCleanupCompartmentWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyCompartmentChangeToNlClients
 *     IppUninitializeAdaptiveTable
 *     IppUninitializeIpnLockedSet
 *     IppUninitializeIprLockedSet
 *     IppUninitializeMfeSet
 *     IppUninitializePathSet
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  if ( (unk_1402339C3 & 0x10) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(*((_QWORD *)Context + 5) + 28LL),
      0,
      0);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 16));
  NetioShutdownWorkQueue((__int64)Context + 80);
  IppNotifyCompartmentChangeToNlClients((int *)Context, 0);
  IppUninitializeIprLockedSet((__int64)Context + 256);
  IppUninitializeIpnLockedSet((__int64)Context + 640);
  *((_DWORD *)Context + 192) = 0;
  IppUninitializePathSet((__int64)Context + 832);
  IppUninitializePathSet((__int64)Context + 1280);
  IppUninitializeMfeSet(*((PVOID **)Context + 101));
  IppUninitializeAdaptiveTable((__int64)Context + 1744);
  ExFreePoolWithTag(Context, 0);
}
