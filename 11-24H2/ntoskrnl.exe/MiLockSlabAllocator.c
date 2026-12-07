/*
 * XREFs of MiLockSlabAllocator
 * Callers:
 *     MiLockMemoryLists
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 __fastcall MiLockSlabAllocator(__int64 a1, __int64 a2, int a3)
{
  LONG *v3; // rcx

  v3 = (LONG *)(a2 + 16);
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
