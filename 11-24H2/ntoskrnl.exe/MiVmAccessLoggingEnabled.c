/*
 * XREFs of MiVmAccessLoggingEnabled
 * Callers:
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiCombineWithExisting
 *     MiCopyOnWrite
 *     MiCrcStillIntact
 *     MiDecommitAddToList
 *     MiDeprioritizeVirtualAddresses
 *     MiStealPage
 *     MiTrimSharedPageFromViews
 *     MiTrimWorkingSet
 *     MmProtectPool
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiVmAccessLoggingEnabled(__int64 a1)
{
  ULONG *v1; // rax

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v1 = &MiSystemPartition;
  }
  else
  {
    v1 = (ULONG *)*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 174));
  }
  return v1[4363];
}
