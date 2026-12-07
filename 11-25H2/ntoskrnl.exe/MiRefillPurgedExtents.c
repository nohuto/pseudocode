/*
 * XREFs of MiRefillPurgedExtents
 * Callers:
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiAllocateFileExtents
 *     MiDereferenceControlArea
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiRefillPurgedExtents(__int64 *BugCheckParameter2, ULONG_PTR a2, unsigned int a3)
{
  __int64 v3; // rbp
  KIRQL v7; // al
  unsigned int FileExtents; // ebx

  v3 = *BugCheckParameter2;
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*BugCheckParameter2 + 72));
  ++*(_QWORD *)(v3 + 40);
  ++*(_QWORD *)(v3 + 48);
  MiReleaseSpinLockExclusive((_DWORD *)(v3 + 72), v7);
  FileExtents = MiAllocateFileExtents(
                  (ULONG_PTR)BugCheckParameter2,
                  (__int64)(a2 - BugCheckParameter2[1]) >> 3,
                  a2,
                  1,
                  2,
                  a3);
  MiDereferenceControlArea(v3);
  return FileExtents;
}
