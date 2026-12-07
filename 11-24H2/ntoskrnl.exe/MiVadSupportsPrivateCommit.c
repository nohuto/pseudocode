/*
 * XREFs of MiVadSupportsPrivateCommit
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiIsVadEligibleForCommitRelease
 *     MiProcessVaRangesInfoClass
 *     MiSharePages
 *     MiVadSupportsCombine
 *     MmOutSwapWorkingSet
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     <none>
 */

__int64 __fastcall MiVadSupportsPrivateCommit(__int64 a1)
{
  int v1; // eax
  int v2; // edx

  v1 = *(_DWORD *)(a1 + 48);
  v2 = v1 & 0x200000;
  if ( (v1 & 0x70) != 0 )
  {
    if ( !v2 && (*(_DWORD *)(a1 + 64) & 1) != 0 || (*(_DWORD *)(a1 + 48) & 0x70) != 0x20 )
    {
      return (*(_DWORD *)(a1 + 48) & 0x70) == 64;
    }
  }
  else if ( v2 && ((v1 & 0x800000) != 0 || (v1 & 0x180000u) >= 0x100000) )
  {
    return (*(_DWORD *)(a1 + 48) & 0x70) == 64;
  }
  return 1LL;
}
