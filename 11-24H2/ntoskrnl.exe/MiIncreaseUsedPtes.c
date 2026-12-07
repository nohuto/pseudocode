/*
 * XREFs of MiIncreaseUsedPtes
 * Callers:
 *     MiAddMappedPtes
 *     MiAddMappedPtesPadding
 *     MiAllocateKernelStackPages
 *     MiCommitExistingVad
 *     MiCommitHotPatchTable
 *     MiCompleteRestrictedImageFault
 *     MiDecommitPages
 *     MiFinishPageTableForLargePage
 *     MiInitializeDynamicBitmap
 *     MiInitializePfnForOtherProcess
 *     MiInPagePageTable
 *     MiInsertLargeUserMapping
 *     MiInsertPhysicalPteMapping
 *     MiLinkPoolCommitChain
 *     MiMakeHyperPteDemandZero
 *     MiMakeHyperRangeAccessible
 *     MiMakeLargePageTable
 *     MiMakeSystemLeavesNonZero
 *     MiMapDummyPages
 *     MiMapKernelScp
 *     MiMapMdlCommon
 *     MiProtectPrivateMemory
 *     MiProtectSharedUserPage
 *     MiReservePageFileSpaceForPage
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 *     MiUpdateAwePageTable
 *     MiUpdatePrivateDemandZeroView
 *     MmMapDriverTablePage
 *     MmMapViewInSystemCache
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiIncreaseUsedPtes(__int64 a1, unsigned __int64 a2, unsigned int a3, char a4)
{
  unsigned __int64 v4; // rax
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // esi
  unsigned int v11; // edi
  __int64 v12; // r8
  unsigned int v13; // r8d
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v17; // rdx

  v4 = *(_QWORD *)a2;
  v7 = a3;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v8 = *(_QWORD *)a2;
    if ( (v4 & 1) != 0 && ((v4 & 0x42) == 0 || (v4 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v17 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
          if ( (v17 & 0x20) != 0 )
          {
            v8 = v4 | 0x20;
          }
          v4 = v8 | 0x42;
          if ( (v17 & 0x42) == 0 )
          {
            v4 = v8;
          }
        }
      }
    }
  }
  v9 = 48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v10 = a4 & 1;
  if ( (a4 & 1) == 0 )
  {
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v11 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v11);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
  }
  if ( (*(_DWORD *)(v9 + 36) & 0x4000000) != 0 )
  {
    v12 = HIDWORD(*(_QWORD *)v9);
  }
  else
  {
    v12 = *(_QWORD *)(v9 + 16) >> 16;
  }
  v13 = v7 + (v12 & 0x3FF);
  if ( (*(_DWORD *)(v9 + 36) & 0x4000000) != 0 )
  {
    *(_QWORD *)v9 = ((unsigned __int64)v13 << 32) ^ (*(_QWORD *)v9 ^ ((unsigned __int64)v13 << 32)) & 0xFFFFFC00FFFFFFFFuLL;
  }
  else
  {
    *(_QWORD *)(v9 + 16) = ((unsigned __int64)v13 << 16) ^ (*(_QWORD *)(v9 + 16) ^ ((unsigned __int64)v13 << 16)) & 0xFFFFFFFFFC00FFFFuLL;
  }
  if ( (a4 & 4) != 0 )
  {
    *(_QWORD *)(v9 + 24) = (*(_QWORD *)(v9 + 24) + v7) ^ (*(_QWORD *)(v9 + 24) ^ (*(_QWORD *)(v9 + 24) + v7)) & 0xC000000000000000uLL;
  }
  if ( !v10 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return v13;
}
