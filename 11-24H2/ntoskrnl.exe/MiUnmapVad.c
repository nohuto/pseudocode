/*
 * XREFs of MiUnmapVad
 * Callers:
 *     MiCleanVad
 *     MiDeletePartialVad
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiUnmapViewOfSection
 * Callees:
 *     MiDeleteVad
 *     MiDereferenceControlAreaFile
 *     MiLogMapFileEvent
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     PfCheckDeprioritizeFile
 */

void __fastcall MiUnmapVad(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  ULONG_PTR v6; // rax
  __int64 v7; // r14
  _KPROCESS *Process; // rcx

  if ( (MiReadVadFlags2(BugCheckParameter2) & 2) != 0 )
  {
    v5 = **(_QWORD **)(v4 + 72);
    v6 = MiReferenceControlAreaFile(v5);
    v7 = *(_QWORD *)(v6 + 24);
    MiDereferenceControlAreaFile(v5, v6);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0 )
    {
      PfCheckDeprioritizeFile(
        (__int64)Process,
        HIDWORD(Process[1].CpuPartitionList.Blink),
        v7,
        *(_DWORD *)(BugCheckParameter2 + 28) - *(_DWORD *)(BugCheckParameter2 + 24) + 1);
    }
  }
  if ( (PerfGlobalGroupMask[0] & 0x8000) != 0 && *(_QWORD *)(BugCheckParameter2 + 72) )
  {
    MiLogMapFileEvent(BugCheckParameter2, 0x426u);
  }
  MiDeleteVad(BugCheckParameter2, a2);
}
