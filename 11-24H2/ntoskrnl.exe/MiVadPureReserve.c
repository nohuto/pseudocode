/*
 * XREFs of MiVadPureReserve
 * Callers:
 *     MiAllocateChildVads
 *     MiCommitExistingVad
 *     MiCommitPagefileBackedSection
 *     MiCommitPageTablesForVad
 *     MiComputeVadCharges
 *     MiDecommitInitializePacket
 *     MiDeleteEmptyPageTables
 *     MiInPagePageTable
 *     MiProbeAndLockPrepare
 *     MiQueryAddressState
 *     MiReturnPageTablePageCommitment
 *     MiReturnVadQuota
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSplitPrivatePage
 *     NtLockVirtualMemory
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVadPureReserve(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rax

  v1 = *(_DWORD *)(a1 + 48);
  if ( (v1 & 0x200000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0xF80) == 0xC00 )
    {
      v2 = **(_QWORD **)(a1 + 72);
      if ( !*(_QWORD *)(v2 + 64) )
      {
        return (*(_DWORD *)(v2 + 56) >> 12) & 1;
      }
    }
    return 0LL;
  }
  return (v1 & 0x70) == 0 && (v1 & 0x2000000) == 0;
}
