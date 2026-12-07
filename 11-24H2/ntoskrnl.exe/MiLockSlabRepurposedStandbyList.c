/*
 * XREFs of MiLockSlabRepurposedStandbyList
 * Callers:
 *     MiLockMemoryLists
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 __fastcall MiLockSlabRepurposedStandbyList(__int64 a1, __int64 a2, int a3)
{
  LONG *v3; // rcx

  v3 = (LONG *)(*(_QWORD *)(a2 + 80) + 32LL);
  if ( a3 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  return 0LL;
}
