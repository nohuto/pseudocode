/*
 * XREFs of IppCleanupCompartmentWorkerRoutine @ 0x14017E510
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppUninitializeAdaptiveTable @ 0x140115548 (IppUninitializeAdaptiveTable.c)
 *     IppUninitializeIpnLockedSet @ 0x140178E2C (IppUninitializeIpnLockedSet.c)
 *     IppUninitializePathSet @ 0x14017A164 (IppUninitializePathSet.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x14017EA54 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppUninitializeIprLockedSet @ 0x14017EC44 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x140184E68 (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( (byte_1402338A3 & 0x10) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_COMPARTMENT_CLEANUP,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(*((_QWORD *)Context + 5) + 28LL),
      0,
      0);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 16));
  NetioShutdownWorkQueue(Context + 80);
  IppNotifyCompartmentChangeToNlClients(Context, 0LL);
  IppUninitializeIprLockedSet(Context + 256);
  IppUninitializeIpnLockedSet((__int64)(Context + 640));
  *((_DWORD *)Context + 192) = 0;
  IppUninitializePathSet((__int64)(Context + 832));
  IppUninitializePathSet((__int64)(Context + 1280));
  IppUninitializeMfeSet(*((PVOID *)Context + 101));
  IppUninitializeAdaptiveTable((__int64)(Context + 1744));
  ExFreePoolWithTag(Context, 0);
}
