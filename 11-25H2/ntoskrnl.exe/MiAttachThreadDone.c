/*
 * XREFs of MiAttachThreadDone
 * Callers:
 *     MiSharePages
 *     MiTrimSharedPageFromViews
 *     MiUnlockStealVm
 *     MmQueryCommitReleaseState
 *     MmReleaseCommitForMemResetPages
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeSignalGate
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiAttachThreadDone(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  unsigned int v3; // edi
  LONG i; // edx
  __int64 result; // rax
  volatile signed __int32 *v6; // rcx
  __int64 retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v3 = 0;
    if ( _interlockedbittestandset(&SpinLock, 0x1Fu) )
    {
      v3 = ExpWaitForSpinLockExclusiveAndAcquire(&SpinLock, CurrentIrql);
    }
    for ( i = SpinLock; (SpinLock & 0xBFFFFFFF) != 0x80000000; i = SpinLock )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(&SpinLock, 0x40000000u);
      }
      if ( (++v3 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v3);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&SpinLock, CurrentIrql);
  }
  v8 = *(_DWORD *)(a1 + 184);
  BYTE1(v8) = BYTE1(v8) & 0xF | (16 * ((BYTE1(v8) >> 4) - 1));
  result = (unsigned __int16)v8;
  *(_WORD *)(a1 + 184) = v8;
  v6 = *(volatile signed __int32 **)(a1 + 104);
  if ( v6 )
  {
    result = KeSignalGate(v6);
  }
  if ( CurrentIrql == 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      SpinLock = 0;
    }
    else
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&SpinLock, retaddr);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      SpinLock = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&SpinLock, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
