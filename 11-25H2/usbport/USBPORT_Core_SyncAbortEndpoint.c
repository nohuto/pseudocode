/*
 * XREFs of USBPORT_Core_SyncAbortEndpoint @ 0x18000CFC0
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_ClosePipe @ 0x18000ADFC (USBPORT_ClosePipe.c)
 *     USBPORT_Core_FlushController @ 0x18000C278 (USBPORT_Core_FlushController.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18001FEB0 (USBPORTBUSIF_AbortAllDevicePipes.c)
 * Callees:
 *     USBPORT_AxQueueAbortRequest @ 0x180001188 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x18000E1D8 (USBPORT_ReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_Core_SyncAbortEndpoint(_QWORD *Object, int a2)
{
  __int64 result; // rax
  struct _KEVENT Objecta; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0LL;
  memset(&Objecta, 0, sizeof(Objecta));
  result = Object[8];
  if ( (*(_DWORD *)(result + 1324) & 1) != 0 )
  {
    KeInitializeEvent(&Objecta, NotificationEvent, 0);
    result = USBPORT_ReferenceEndpoint((_DWORD)Object, a2, (unsigned int)&v6, (unsigned int)&Objecta, 1346457669);
    if ( (int)result >= 0 )
    {
      if ( USBPORT_AxQueueAbortRequest(Object, a2, 0, 0, 0LL, (__int64)&Objecta) )
        KeWaitForSingleObject(&Objecta, Suspended, 0, 0, 0LL);
      return USBPORT_DereferenceEndpoint(Object, v6);
    }
  }
  return result;
}
