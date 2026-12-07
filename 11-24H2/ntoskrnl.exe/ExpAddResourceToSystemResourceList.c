/*
 * XREFs of ExpAddResourceToSystemResourceList
 * Callers:
 *     ExInitializeResourceLite
 *     ExInitializeResourceLite2
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpAddResourceToSystemResourceList(_QWORD *a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExAcquireSpinLockExclusive(&ExpResourceSpinLock);
  result = qword_140EFAE68;
  if ( *(__int64 **)qword_140EFAE68 != &ExpSystemResourcesList )
  {
    __fastfail(3u);
  }
  *a1 = &ExpSystemResourcesList;
  a1[1] = result;
  *(_QWORD *)result = a1;
  qword_140EFAE68 = (__int64)a1;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
  {
    ExpResourceSpinLock = 0;
  }
  else
  {
    result = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&ExpResourceSpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v2) = v3;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v3);
  return result;
}
