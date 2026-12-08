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

__int64 __fastcall ExpAddResourceToSystemResourceList(PERESOURCE a1)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = ExAcquireSpinLockExclusive(&ExpResourceSpinLock);
  result = qword_140EFAEE8;
  if ( *(__int64 **)qword_140EFAEE8 != &ExpSystemResourcesList )
  {
    __fastfail(3u);
  }
  a1->SystemResourcesList.Flink = (struct _LIST_ENTRY *)&ExpSystemResourcesList;
  a1->SystemResourcesList.Blink = (struct _LIST_ENTRY *)result;
  *(_QWORD *)result = a1;
  qword_140EFAEE8 = (__int64)a1;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0
    || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
  {
    ExpResourceSpinLock = 0;
  }
  else
  {
    result = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&ExpResourceSpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v2);
  }
  __writecr8(v2);
  return result;
}
