/*
 * XREFs of MiMirrorBlackPhase
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     MiIterateOverPartitions
 *     MiMirrorDiscardTreePageContents
 *     MiMirrorPerformBlackWrites
 *     MiMirrorReduceBlackToActiveAndPrivatePages
 *     MiMirrorReduceBlackWrites
 *     MiRemoveEnclavePagesFromMirror
 */

__int64 __fastcall MiMirrorBlackPhase(__int64 a1)
{
  __int64 v3; // rdi
  int v4; // eax
  int v5; // eax

  if ( (*(_DWORD *)(a1 + 8) & 0x800) != 0 )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)a1;
  if ( qword_140E37638 )
  {
    MiRemoveEnclavePagesFromMirror(*(_QWORD *)a1);
  }
  v4 = *(_DWORD *)(a1 + 8);
  if ( (v4 & 0x40D) != 0 )
  {
    if ( (v4 & 0x100) != 0 )
    {
      MiIterateOverPartitions((__int64)MiMirrorRemoveBlackChildPartitionPages, a1);
    }
    v5 = *(_DWORD *)(a1 + 8);
    if ( (v5 & 0xC0) != 0 )
    {
      MiMirrorReduceBlackToActiveAndPrivatePages(a1);
    }
    else if ( (v5 & 0x100) != 0 )
    {
      MiMirrorReduceBlackWrites((__int64)&MiSystemPartition, a1);
    }
    else
    {
      MiIterateOverPartitions((__int64)MiMirrorReduceBlackWrites, a1);
    }
    MiMirrorDiscardTreePageContents((_QWORD **)&qword_140E2FFB8);
    MiMirrorDiscardTreePageContents((_QWORD **)&qword_140E2FFA8);
    MiIterateOverPartitions((__int64)MiFailInProgressZeroing, 0LL);
  }
  return MiMirrorPerformBlackWrites(v3);
}
