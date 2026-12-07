/*
 * XREFs of MiPrepareDeleteOnClose
 * Callers:
 *     MiIssueSegmentDereferenceWork
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiMoveUnusedSubsectionsToDeleteOnClose
 */

void __fastcall MiPrepareDeleteOnClose(__int64 a1)
{
  __int64 v1; // rdi
  LONG *i; // rbx

  v1 = a1 + 1992;
  for ( i = *(LONG **)(a1 + 1992); i != (LONG *)v1; i = *(LONG **)i )
  {
    if ( (i[12] & 0x20) == 0 )
    {
      if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(i + 16) )
      {
        MiMoveUnusedSubsectionsToDeleteOnClose(a1, (__int64)(i - 2));
        ExReleaseSpinLockExclusiveFromDpcLevel(i + 16);
      }
    }
  }
}
