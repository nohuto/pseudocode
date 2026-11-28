/*
 * XREFs of USBPORT_RhIntrEp_Acquire_TxqLock @ 0x180039D30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_RhIntrEp_Acquire_TxqLock(char *Csq, PKIRQL Irql)
{
  char *v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx

  v2 = Csq - 4872;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 4872), *((_DWORD *)Csq - 1218), 0x4F444648u);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 726427762;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = v4;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2 + 132);
}
