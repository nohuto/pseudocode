/*
 * XREFs of IopProbeAndLockPages_0
 * Callers:
 *     IopSetEaOrQuotaInformationFile
 *     NtQueryEaFile
 *     NtSetEaFile
 * Callees:
 *     MmProbeAndLockPages
 *     MmUpdateMdlTracker
 */

__int64 __fastcall IopProbeAndLockPages_0(
        struct _MDL *a1,
        KPROCESSOR_MODE a2,
        LOCK_OPERATION a3,
        struct _LIST_ENTRY *a4,
        unsigned int a5)
{
  __int64 result; // rax

  MmProbeAndLockPages(a1, a2, a3);
  result = (unsigned int)MmTrackLockedPages;
  if ( (MmTrackLockedPages & 1) != 0 )
  {
    return MmUpdateMdlTracker((unsigned __int64)a1, *(&a4->Blink[7].Flink + a5), a4);
  }
  return result;
}
