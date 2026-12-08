/*
 * XREFs of KeAlertThread
 * Callers:
 *     IoDecrementKeepAliveCount
 *     IopCancelIrpsInCurrentThreadListSpecialApc
 *     KeAlertResumeThread
 *     KeRequestTerminationThread
 *     NtAlertThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThread
 */

char __fastcall KeAlertThread(struct _KTHREAD *a1, char a2)
{
  __int64 v2; // rbp
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int v6; // edi
  char v7; // si
  char v9; // al
  char v10; // al

  v2 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a1->ThreadLock );
  }
  v7 = a1->Alerted[v2];
  if ( !v7 )
  {
    if ( a1->WaitBlockFill6[68] != 5
      || (v9 = a1->WaitRegister.Flags & 7, v9 == 4)
      || v9 == 3
      || (a1->MiscFlags & 0x10) == 0
      || (char)v2 > a1->WaitMode
      || (v10 = KiSignalThread(CurrentPrcb, (__int64)a1, 257LL, 0LL), a1->WaitRegister.Flags |= 0x80u, !v10) )
    {
      a1->Alerted[v2] = 1;
    }
  }
  a1->ThreadLock = 0LL;
  KiExitDispatcher(CurrentPrcb, 0, 1, 2, CurrentIrql);
  return v7;
}
