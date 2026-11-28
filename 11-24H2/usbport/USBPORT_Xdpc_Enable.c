/*
 * XREFs of USBPORT_Xdpc_Enable @ 0x1800291C0
 * Callers:
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_TxReleaseLock @ 0x18000B1B0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x180016220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x180023900 (USBPORT_Core_IncIoRequestCount.c)
 */

void __fastcall USBPORT_Xdpc_Enable(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // si

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, a2);
  if ( *(_DWORD *)(a2 + 316) == 7 )
  {
    USBPORT_Xdpc_iSetState(a1, a2, 1, 1);
    USBPORT_Core_IncIoRequestCount(a1, a2 + 240, a2, 1668310104, 0);
  }
  USBPORT_TxReleaseLock(a1, a2, v4);
}
