/*
 * XREFs of MiGetWsleContents
 * Callers:
 *     MiBuildForkPte
 *     MiClearDriverTablePtes
 *     MiCombineWithExisting
 *     MiConvertAndFlushWsleVas
 *     MiCopyOnWrite
 *     MiCrcStillIntact
 *     MiDecommitAddToList
 *     MiDemoteCombinedPte
 *     MiDeprioritizeVirtualAddresses
 *     MiGetWorkingSetInfoList
 *     MiLockCode
 *     MiMakeDriverPageStayResident
 *     MiMakeVaRangeNoAccess
 *     MiOutSwapWorkingSetPte
 *     MiPageBootRegistry
 *     MiProcessVpabAccessedInfo
 *     MiPteForTrimmedProto
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSharePages
 *     MiStealPage
 *     MiStoreDiscardPoisonedPage
 *     MiTrimSharedPageFromViews
 *     MiUnlockWsle
 *     MiUnmapKernelScp
 *     MmProtectPool
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetWsleContents(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  unsigned __int64 result; // rax
  _KPROCESS *Process; // r9
  unsigned __int64 KernelWaitTime; // r8
  __int64 v9; // rdx

  v2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v3 = *(_QWORD *)v2;
  if ( v2 >= 0xFFFFF6FB7DBED000uLL && v2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v4 = *(_QWORD *)v2;
    if ( (v3 & 1) != 0 && ((v3 & 0x42) == 0 || (v3 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v9 = *(_QWORD *)(KernelWaitTime + 8 * ((v2 >> 3) & 0x1FF));
          if ( (v9 & 0x20) != 0 )
          {
            v4 = v3 | 0x20;
          }
          v3 = v4 | 0x42;
          if ( (v9 & 0x42) == 0 )
          {
            v3 = v4;
          }
        }
      }
    }
  }
  v5 = v3;
  result = HIBYTE(v3);
  LOBYTE(result) = (16 * ((v5 >> 60) & 7)) | result & 0xF;
  return result;
}
