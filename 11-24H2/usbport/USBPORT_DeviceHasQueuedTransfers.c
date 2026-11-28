/*
 * XREFs of USBPORT_DeviceHasQueuedTransfers @ 0x1800096CC
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1800095E8 (USBPORT_AbortAllTransfers.c)
 * Callees:
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000AFB8 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_DeviceHasQueuedTransfers(__int64 a1, ULONG_PTR a2)
{
  char v4; // si
  _QWORD *v5; // rdi
  ULONG_PTR v6; // rcx
  __int64 v7; // rax

  v4 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_AssertSig(a2);
  v5 = (_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(a2 + 176) != a2 + 176 )
    v5 = *(_QWORD **)(a2 + 176);
  while ( v5 != (_QWORD *)(a2 + 176) )
  {
    USBPORT_AssertSig((ULONG_PTR)(v5 - 4));
    v6 = *(v5 - 1);
    v5 = (_QWORD *)*v5;
    if ( v6 != 235802126 )
    {
      v7 = USBPORT_EndpointFromHandle(v6);
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a1, v7) )
        return 1;
    }
  }
  return v4;
}
