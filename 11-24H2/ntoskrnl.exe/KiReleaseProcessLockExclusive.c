/*
 * XREFs of KiReleaseProcessLockExclusive
 * Callers:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     KeForceResumeProcess
 *     KeSetAffinityProcess
 *     KeSetDisableQuantumProcess
 *     KeSetExecuteOptions
 *     KeSetExpectedConcurrencyCountProcess
 *     KeSetProcessPpmPolicy
 *     KeSetQuantumProcess
 *     KeStartThread
 *     KeThawMultiProcess
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall KiReleaseProcessLockExclusive(struct _KPROCESS *a1, __int64 a2)
{
  unsigned int *p_ProcessLock; // rcx
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  p_ProcessLock = &a1->ProcessLock;
  v3 = (unsigned __int8)a2;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
    || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
  {
    *p_ProcessLock = 0;
  }
  else
  {
    result = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(p_ProcessLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(v3);
  return result;
}
