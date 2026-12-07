/*
 * XREFs of MiWorkingSetIsContended
 * Callers:
 *     MiAddPagesToEnclave
 *     MiCommitEnclavePages
 *     MiDecommitHardwareEnclavePages
 *     MiFastTrimWorkingSet
 *     MiGetPageChain
 *     MiGetPageChainYield
 *     MiGetWorkingSetInfoList
 *     MiInsertViewOfPhysicalSection
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapUserLargePages
 *     MiMoveDirtyBitsToPfns
 *     MiProtectEnclavePages
 *     MiQueryAddressSpan
 *     MiQueryVaPhysicalContiguity
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiScrubLargeMappedPage
 *     MiSetGraphicsPtes
 *     MiSharePages
 *     MiSoftFaultMappedView
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     NtGetWriteWatch
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiWorkingSetIsContended(__int64 a1, int a2)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  _DWORD *MmInternal; // rdx
  unsigned int i; // edx

  if ( (*(_DWORD *)(a1 + 184) & 0xFu) <= 5 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
    {
      v2 = (__int64 *)&unk_140E388C0;
    }
    else
    {
      v2 = (__int64 *)(a1 + 192);
    }
    v3 = *v2;
    if ( a2 )
    {
      for ( i = 0; i < 4; ++i )
      {
        if ( (*(_DWORD *)(((unsigned __int64)i << 6) + v3) & 0x40000000) != 0 )
        {
          return 1LL;
        }
      }
    }
    else
    {
      MmInternal = KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        LODWORD(MmInternal) = MmInternal[81];
      }
      if ( (*(_DWORD *)(((unsigned __int64)(unsigned int)MmInternal << 6) + v3) & 0x40000000) != 0 )
      {
        return 1LL;
      }
    }
  }
  return 0LL;
}
