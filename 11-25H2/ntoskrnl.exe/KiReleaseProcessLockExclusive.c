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

__int64 __fastcall KiReleaseProcessLockExclusive(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_DWORD *)(a1 + 64);
  v3 = (unsigned __int8)a2;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
  {
    *v2 = 0;
  }
  else
  {
    result = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v2, retaddr);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = v3;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(v3);
  return result;
}
