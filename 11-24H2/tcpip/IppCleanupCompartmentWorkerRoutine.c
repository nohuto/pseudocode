/*
 * XREFs of IppCleanupCompartmentWorkerRoutine @ 0x14017E720
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppUninitializeAdaptiveTable @ 0x1401152A8 (IppUninitializeAdaptiveTable.c)
 *     IppUninitializeIpnLockedSet @ 0x14017903C (IppUninitializeIpnLockedSet.c)
 *     IppUninitializePathSet @ 0x14017A374 (IppUninitializePathSet.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x14017EC64 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppUninitializeIprLockedSet @ 0x14017EE54 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x140185078 (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartmentWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  if ( (byte_1402339C3 & 0x10) != 0 )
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
