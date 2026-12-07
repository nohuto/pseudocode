/*
 * XREFs of MiEntireSubsectionIsPurged
 * Callers:
 *     MiDeleteCachedSubsection
 * Callees:
 *     ExFreePoolWithTag
 *     MiDecrementModifiedWriteCount
 *     MiDestroySection
 *     MiReleaseControlAreaWaiters
 *     MiReleaseSpinLockExclusive
 *     MiRemoveUnusedSegment
 *     MiUpdateSystemProtoPtesTree
 */

__int64 __fastcall MiEntireSubsectionIsPurged(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v3; // rbx
  int v5; // eax
  void *v7; // rbp
  __int64 *v8; // rdi

  v3 = *(_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 80) != 1LL )
  {
    return 3221226051LL;
  }
  if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
  {
    return 3221225608LL;
  }
  v5 = *(_DWORD *)(v3 + 56);
  if ( (v5 & 1) != 0 )
  {
    return 3221225865LL;
  }
  if ( *(_DWORD *)(a1 + 104) )
  {
    return (v5 & 8) != 0 ? -1073741792 : -1073741267;
  }
  MiUpdateSystemProtoPtesTree(a1 + 120, 2);
  v7 = *(void **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v8 = MiDecrementModifiedWriteCount(v3, (__int64 *)1);
  if ( *(_QWORD *)(v3 + 24) | *(_QWORD *)(v3 + 32) | *(_QWORD *)(v3 + 40) || *(_DWORD *)(v3 + 76) )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v3 + 72), a2);
  }
  else
  {
    MiRemoveUnusedSegment(v3);
    MiDestroySection(v3, a2);
  }
  if ( v8 )
  {
    MiReleaseControlAreaWaiters(v8);
  }
  ExFreePoolWithTag(v7, 0);
  return 0LL;
}
