/*
 * XREFs of MmLockPagableSectionByHandle
 * Callers:
 *     DifMmLockPagableSectionByHandleWrapper
 *     ExpSystemErrorHandler2
 *     ExQuerySystemLockInformation
 *     HalpPowerStateCallback
 *     HalStartDynamicProcessor
 *     IopLiveDumpCapture
 *     IoUnregisterShutdownNotification
 *     KiInitializeMTRR
 *     KiStartDynamicProcessor
 *     MiApplyImageHotPatch
 *     MiShutdownSystem
 *     MmDuplicateMemory
 *     PnprLockPagesForReplace
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopTransitionSystemPowerStateEx
 *     PoRunDownDeviceObject
 * Callees:
 *     KeBugCheckEx
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiLockPagableImageSection
 *     MmUnlockLoadedDataTableEntry
 */

void __stdcall MmLockPagableSectionByHandle(PVOID ImageSectionHandle)
{
  __int64 *v2; // rax
  __int64 v3; // rdi
  int v4; // [rsp+40h] [rbp+8h] BYREF

  if ( ImageSectionHandle != (PVOID)1 )
  {
    v4 = 0;
    if ( !(unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)ImageSectionHandle) )
    {
      v2 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)ImageSectionHandle, &v4);
      v3 = (__int64)v2;
      if ( !v2 )
      {
        KeBugCheckEx(0x1Au, 0x1012uLL, (ULONG_PTR)ImageSectionHandle, 1uLL, 0LL);
      }
      MiLockPagableImageSection((__int64)v2, (ULONG_PTR)ImageSectionHandle, 1u);
      if ( v4 )
      {
        MmUnlockLoadedDataTableEntry(v3);
      }
    }
  }
}
