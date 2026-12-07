/*
 * XREFs of KiReleaseProcessLockShared
 * Callers:
 *     KeQueryAffinityProcess
 *     KeQueryCpuSetsProcess
 *     KeQueryPrimaryGroupAffinityProcess
 *     KeQueryPrimaryGroupProcess
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall KiReleaseProcessLockShared(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // rcx
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (volatile signed __int32 *)(a1 + 64);
  v3 = (unsigned __int8)a2;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
  {
    _InterlockedAnd(v2, 0xBFFFFFFF);
    _InterlockedDecrement(v2);
  }
  else
  {
    result = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v2, retaddr);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = v3;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(v3);
  return result;
}
