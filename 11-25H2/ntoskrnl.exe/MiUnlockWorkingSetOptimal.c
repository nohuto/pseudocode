/*
 * XREFs of MiUnlockWorkingSetOptimal
 * Callers:
 *     MiAddMappedPtes
 *     MiAddMappedPtesPadding
 *     MiBuildForkPageTable
 *     MiDirtyPte
 *     MiExpandSystemCache
 *     MiFinishLastForkPageTable
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDynamicBitmap
 *     MiMakeSystemCachePteValid
 *     MiMapDummyPages
 *     MiMarkBootGuardPage
 *     MiObtainSystemCacheView
 *     MiProtectSharedUserPage
 *     MiReturnSystemCacheRegionsToKva
 *     MmMapViewInSystemCache
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiUnlockWorkingSetOptimal(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v6; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  char v8; // al
  __int64 v9; // rax
  unsigned int v10; // r8d

  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v8 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v8 )
    {
      if ( v8 == 7 )
      {
        v9 = 24LL;
      }
      else
      {
        v9 = v8 != 5 ? 0x48 : 0;
      }
    }
    else
    {
      v9 = 48LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)CurrentPrcb->SelfmapLockHandle + v9));
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
         || a2 < 0xFFFFF6FB7DBED000uLL
         || a2 > 0xFFFFF6FB7DBEDFFFuLL
         || (v6 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v10 = 2 * ((__int64)(a2 + 0x90482413000LL) >> 3);
      a2 = (unsigned int)~(2 << ((2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F));
      LODWORD(a2) = a2 & ~(1 << (v10 & 0x1F));
      _InterlockedAnd(&dword_140E2F32C[(unsigned __int64)v10 >> 5], a2);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)a2, 0xCFFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v6 + 4 * ((a2 >> 3) & 0x1FF)));
  }
  LOBYTE(a2) = a3;
  return MiUnlockWorkingSetShared(a1, a2);
}
