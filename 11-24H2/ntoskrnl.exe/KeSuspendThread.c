/*
 * XREFs of KeSuspendThread
 * Callers:
 *     PspInsertThread
 *     PspSuspendThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSuspendThread
 */

__int64 __fastcall KeSuspendThread(struct _KTHREAD *a1, _BYTE *a2, _DWORD *a3)
{
  unsigned int v6; // edi
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // r12
  _KEVENT *p_SuspendEvent; // rbp
  int SuspendCount; // r15d

  if ( a2 )
  {
    if ( a1 == KeGetCurrentThread() )
    {
      return (unsigned int)-1073741811;
    }
    *a2 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  p_SuspendEvent = &a1->SuspendEvent;
  KiAcquireKobjectLockSafe(&a1->SuspendEvent.Header.Lock);
  SuspendCount = a1->SuspendCount;
  if ( SuspendCount == 127 )
  {
    v6 = -1073741750;
    _InterlockedAnd(&p_SuspendEvent->Header.Lock, 0xFFFFFF7F);
    if ( CurrentIrql != 0xFF )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  else
  {
    ++a1->SuspendCount;
    if ( !KiSuspendThread(a1, (__int64)CurrentPrcb, a2 != 0LL) )
    {
      --a1->SuspendCount;
    }
    if ( a2 )
    {
      *a2 = 1;
    }
    _InterlockedAnd(&p_SuspendEvent->Header.Lock, 0xFFFFFF7F);
    KiExitDispatcher(CurrentPrcb, 0, 1, 0, CurrentIrql);
    if ( a3 )
    {
      *a3 = SuspendCount;
    }
    return 0;
  }
  return v6;
}
