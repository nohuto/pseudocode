/*
 * XREFs of MiLockWorkingSetExclusiveAtDpc
 * Callers:
 *     MiFreedUnusedPfnPagesDpc
 *     MiMapWithLargePages
 *     MiWalkPageTablesRecursively
 *     MmStealTopLevelPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 */

void __fastcall MiLockWorkingSetExclusiveAtDpc(__int64 a1)
{
  LONG **v1; // rbx
  LONG *v2; // rbx
  LONG *v3; // rbx
  __int64 v4; // rdi

  v1 = (LONG **)&unk_140E389C0;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    v1 = (LONG **)(a1 + 192);
  }
  v2 = *v1;
  ExAcquireSpinLockExclusiveAtDpcLevel(v2);
  v3 = v2 + 16;
  v4 = 3LL;
  do
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(v3);
    v3 += 16;
    --v4;
  }
  while ( v4 );
}
