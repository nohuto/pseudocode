/*
 * XREFs of MiReduceCommitLimits
 * Callers:
 *     MiAttemptPageFileReductionApc
 *     MiCreatePagingFile
 *     MiInsertPartitionPages
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiComputeCommitThresholds
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiReduceCommitLimits(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rbp
  KIRQL v7; // r14

  v3 = (_DWORD *)(a1 + 16888);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16888));
  if ( a3 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 16840), -a3);
  }
  if ( a2 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 19608), -a2);
  }
  MiComputeCommitThresholds(a1, 1);
  return MiReleaseSpinLockExclusive(v3, v7);
}
