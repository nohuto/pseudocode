/*
 * XREFs of MI_IS_PHYSICAL_ADDRESS
 * Callers:
 *     MiAddTriageDumpPtes
 *     MiApplyHotPatchToLoadedDriver
 *     MiApplyImportOptimizationToBootDriver
 *     MiBackSystemImageWithPagefile
 *     MiCheckLargePageOk
 *     MiClearMappingAndDereferenceIoSpace
 *     MiDbgReleaseAddress
 *     MiDbgWriteCheck
 *     MiDemoteValidLargePageOneLevel
 *     MiDisablePagingOfDriver
 *     MiFreeBootDriverPages
 *     MiFreeDriverInitialization
 *     MiFreeInitializationCode
 *     MiGetPhysicalAddress
 *     MiHandleBootImage
 *     MiHandleDriverNonPagedSections
 *     MiImagePagable
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitializeDriverPtes
 *     MiInitializeNonPagedPool
 *     MiInitializeShadowPageTable
 *     MiInitializeSystemImageRegion
 *     MiLockCode
 *     MiMappingHasIoReferences
 *     MiPfnRangeIsZero
 *     MiPrepareDriverPatchState
 *     MiProbeLockFrame
 *     MiProtectKernelCfgData
 *     MiProtectSystemImage
 *     MiReloadBootLoadedDrivers
 *     MiReplaceImportEntry
 *     MiSetSystemCodeProtection
 *     MiUnlockDriverCode
 *     MiUnmapContiguousMemory
 *     MiUpdateForkMaps
 *     MmAllocateIsrStack
 *     MmChangeImageProtection
 *     MmDiscardDriverSection
 *     MmLockPagableDataSection
 *     MmLockPagableSectionByHandle
 *     MmPageEntireDriver
 *     MmProtectDriverSection
 *     MmProtectMdlSystemAddress
 *     MmResetDriverPaging
 *     MmSetPageProtection
 * Callees:
 *     <none>
 */

__int64 __fastcall MI_IS_PHYSICAL_ADDRESS(unsigned __int64 a1)
{
  unsigned int v1; // r11d
  __int64 v2; // r10
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  _KPROCESS *Process; // r9
  unsigned __int64 KernelWaitTime; // r8
  __int64 v9; // rdx
  __int64 v10; // [rsp+0h] [rbp-30h]
  unsigned __int64 v11; // [rsp+8h] [rbp-28h]
  unsigned __int64 v12; // [rsp+10h] [rbp-20h]
  unsigned __int64 v13; // [rsp+18h] [rbp-18h]
  __int64 v14; // [rsp+20h] [rbp-10h]

  v1 = 4;
  v11 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v13 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v2 = 4LL;
  while ( 1 )
  {
    v3 = *(&v10 + v2--);
    --v1;
    v4 = *(_QWORD *)v3;
    if ( v3 >= 0xFFFFF6FB7DBED000uLL && v3 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v5 = *(_QWORD *)v3;
      if ( (v4 & 1) == 0 )
      {
        return 0LL;
      }
      if ( ((v4 & 0x42) == 0 || (v4 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v9 = *(_QWORD *)(KernelWaitTime + 8 * ((v3 >> 3) & 0x1FF));
            if ( (v9 & 0x20) != 0 )
            {
              LOBYTE(v5) = v4 | 0x20;
            }
            LOBYTE(v4) = v5 | 0x42;
            if ( (v9 & 0x42) == 0 )
            {
              LOBYTE(v4) = v5;
            }
          }
        }
      }
    }
    if ( (v4 & 1) == 0 )
    {
      return 0LL;
    }
    if ( (v4 & 0x80u) != 0LL )
    {
      break;
    }
    if ( v2 == 1 )
    {
      return 0LL;
    }
  }
  return v1;
}
