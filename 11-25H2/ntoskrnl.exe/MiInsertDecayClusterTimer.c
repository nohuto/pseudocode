/*
 * XREFs of MiInsertDecayClusterTimer
 * Callers:
 *     MiInsertPageInList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiRelinkDecayClusterTimer
 */

unsigned __int64 __fastcall MiInsertDecayClusterTimer(__int64 a1)
{
  __int64 v2; // rbx
  unsigned __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E35DA0);
  result = MiRelinkDecayClusterTimer(a1, *(_DWORD *)(v2 + 16096));
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    result = (unsigned int)PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E35DA0, retaddr);
    }
  }
  dword_140E35DA0 = 0;
  return result;
}
