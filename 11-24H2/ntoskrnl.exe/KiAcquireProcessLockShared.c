/*
 * XREFs of KiAcquireProcessLockShared
 * Callers:
 *     KeQueryCpuSetsProcess
 *     KeQueryPrimaryGroupAffinityProcess
 *     KeQueryPrimaryGroupProcess
 *     KeSetSelectedCpuSetsThread
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiAcquireProcessLockShared(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  bool v6; // zf
  _DWORD *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rdx
  int v10; // ett

  CurrentIrql = KeGetCurrentIrql();
  v5 = 2LL;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = (BYTE6(PerfGlobalGroupMask) & 0x21) == 0;
  v7 = (_DWORD *)(a1 + 64);
  *a2 = CurrentIrql;
  if ( v6 || PopHibernateInProgress )
  {
    _m_prefetchw(v7);
    LODWORD(result) = *v7 & 0x7FFFFFFF;
    while ( 1 )
    {
      v9 = (unsigned int)(result + 1);
      v10 = result;
      result = (unsigned int)_InterlockedCompareExchange(v7, v9, result);
      if ( v10 == (_DWORD)result )
      {
        break;
      }
      if ( (int)result < 0 )
      {
        LOBYTE(v9) = -1;
        return ExpWaitForSpinLockSharedAndAcquire(v7, v9);
      }
    }
  }
  else
  {
    LOBYTE(v5) = -1;
    return ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v7, v5);
  }
  return result;
}
