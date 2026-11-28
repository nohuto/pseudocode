/*
 * XREFs of USBPORT_Xdpc_Signal @ 0x1800015F8
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x180015A00 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 */

void __fastcall USBPORT_Xdpc_Signal(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // bp
  _DWORD *v6; // rbx
  ULONG_PTR v7; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  v6 = (_DWORD *)(a2 + 296);
  if ( a2 )
    *v6 = 1;
  USBPORT_Xdpc_iSignal(a1, a2);
  if ( a2 )
    *v6 = 0;
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v7 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4608), v5);
}
