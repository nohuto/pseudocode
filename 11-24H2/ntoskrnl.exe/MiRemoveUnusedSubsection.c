/*
 * XREFs of MiRemoveUnusedSubsection
 * Callers:
 *     MiDeleteTransitionPte
 *     MiDereferenceControlAreaPfnList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     MiUnlinkUnusedSubsection
 */

__int64 __fastcall MiRemoveUnusedSubsection(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)qword_140E30108 + (*(_WORD *)(*a1 + 60) & 0x3FF));
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 1728));
  result = MiUnlinkUnusedSubsection(a1);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    result = (unsigned int)PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v2 + 1728), retaddr);
    }
  }
  *(_DWORD *)(v2 + 1728) = 0;
  return result;
}
