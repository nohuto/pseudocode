/*
 * XREFs of MiEndingOffsetWithLock
 * Callers:
 *     MiPfAllocateMdls
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiReadyFlushMdlToWrite
 *     MiViewMayContainPage
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall MiEndingOffsetWithLock(_DWORD *a1)
{
  _DWORD *v2; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_DWORD *)(*(_QWORD *)a1 + 72LL);
  CurrentIrql = KeGetCurrentIrql();
  v4 = 2LL;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v2);
    v8 = *v2 & 0x7FFFFFFF;
    while ( 1 )
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(v2, v8 + 1, v8);
      if ( v9 == v8 )
      {
        break;
      }
      if ( v8 < 0 )
      {
        LOBYTE(v4) = CurrentIrql;
        ExpWaitForSpinLockSharedAndAcquire(v2, v4);
        break;
      }
    }
  }
  else
  {
    LOBYTE(v4) = CurrentIrql;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v2, v4);
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 56LL) & 0x20) != 0 )
  {
    v5 = ((unsigned int)a1[9] + (unsigned __int64)(unsigned int)a1[10]) << 9;
  }
  else
  {
    v5 = ((unsigned int)a1[10] + ((unsigned int)a1[9] | ((unsigned __int64)(a1[8] & 0xFFC0) << 26))) << 12;
  }
  v6 = v5 + ((unsigned __int64)(unsigned int)a1[8] >> 20);
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v2);
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(v2, 0xBFFFFFFF);
      _InterlockedDecrement(v2);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v2, retaddr);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(CurrentIrql);
  }
  return v6;
}
