/*
 * XREFs of MiDestroySection
 * Callers:
 *     MiCleanSection
 *     MiDeleteCachedEntries
 *     MiEntireSubsectionIsPurged
 *     MiProcessDeleteOnClose
 * Callees:
 *     MiClearFilePointer
 *     MiDeleteDebuggerPatches
 *     MiDrainControlAreaWrites
 *     MiReleaseSpinLockExclusive
 *     MiSegmentDelete
 */

void __fastcall MiDestroySection(unsigned __int64 a1, KIRQL a2)
{
  int v2; // ebx

  v2 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = v2 | 9;
  MiDrainControlAreaWrites(a1, a2);
  MiClearFilePointer(a1);
  MiReleaseSpinLockExclusive((_DWORD *)(a1 + 72), a2);
  if ( (v2 & 0x20) != 0 )
  {
    MiDeleteDebuggerPatches(a1);
  }
  MiSegmentDelete(a1);
}
