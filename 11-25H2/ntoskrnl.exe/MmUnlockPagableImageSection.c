/*
 * XREFs of MmUnlockPagableImageSection
 * Callers:
 *     BgkpUnlockBgfxCodeSection
 *     DifMmUnlockPagableImageSectionWrapper
 *     ExQuerySystemLockInformation
 *     HalpPowerInitSystem
 *     HalpPowerStateCallback
 *     IopLiveDumpCapture
 *     IoUnregisterShutdownNotification
 *     KiInitializeMTRR
 *     KiStartDynamicProcessor
 *     MiApplyImageHotPatch
 *     MiInitSystem
 *     MiShutdownSystem
 *     MmDuplicateMemory
 *     PnprUnlockPagesForReplace
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopUnlockAfterSleepWorker
 *     PoRunDownDeviceObject
 *     VfClearDifWithoutReboot
 * Callees:
 *     KeBugCheckEx
 *     MiLockPagableImageSection
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

void __stdcall MmUnlockPagableImageSection(PVOID ImageSectionHandle)
{
  __int64 *DataTableEntryByAddress; // rax
  char v3; // r11
  __int64 v4; // rcx
  __int64 v5; // rdi

  if ( ImageSectionHandle != (PVOID)1 )
  {
    MmLockLoadedModuleListShared();
    DataTableEntryByAddress = MmFindDataTableEntryByAddress((unsigned __int64)ImageSectionHandle);
    LOBYTE(v4) = v3;
    v5 = (__int64)DataTableEntryByAddress;
    MmUnlockLoadedModuleListShared(v4);
    if ( !v5 )
    {
      KeBugCheckEx(0x1Au, 0x1012uLL, (ULONG_PTR)ImageSectionHandle, 0LL, 0LL);
    }
    MiLockPagableImageSection(v5, (ULONG_PTR)ImageSectionHandle, 0);
  }
}
