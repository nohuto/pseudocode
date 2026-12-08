/*
 * XREFs of MiGetAweInfoPartition
 * Callers:
 *     MiAllocateAweInfo
 *     MiAllocateFastAwePages
 *     MiAllocateUserPhysicalPages
 *     MiCreateAweInfoBitMap
 *     MiCreateUserPhysicalView
 *     MiDeleteAweInfoPages
 *     MiFreePhysicalPageChain
 *     MiGetAweVadPartition
 *     NtFreeUserPhysicalPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAweInfoPartition(_KPROCESS *a1)
{
  unsigned __int64 DirectoryTableBase; // rax

  DirectoryTableBase = a1->DirectoryTableBase;
  if ( DirectoryTableBase )
  {
    return *((_QWORD *)qword_140E30208 + (*(_WORD *)(DirectoryTableBase + 60) & 0x3FF));
  }
  else
  {
    return *((_QWORD *)qword_140E30208 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
  }
}
