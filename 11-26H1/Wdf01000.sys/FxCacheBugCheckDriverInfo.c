/*
 * XREFs of FxCacheBugCheckDriverInfo
 * Callers:
 *     FxInitialize
 * Callees:
 *     memmove
 */

void __fastcall FxCacheBugCheckDriverInfo(_FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  KIRQL v2; // si
  unsigned int v3; // ebp
  _FX_DUMP_DRIVER_INFO_ENTRY *Pool2; // rax
  _FX_DUMP_DRIVER_INFO_ENTRY *v5; // rdi
  _FX_DUMP_DRIVER_INFO_ENTRY *BugCheckDriverInfo; // rcx
  _FX_DUMP_DRIVER_INFO_ENTRY *v7; // rdx
  unsigned __int64 BugCheckDriverInfoIndex; // r8
  _WDF_BIND_INFO *WdfBindInfo; // rax

  FxDriverGlobals->BugCheckDriverInfoIndex = 0;
  if ( FxLibraryGlobals.BugCheckDriverInfo )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&FxLibraryGlobals.FxDriverGlobalsListLock.m_Lock);
    if ( FxLibraryGlobals.BugCheckDriverInfoIndex >= FxLibraryGlobals.BugCheckDriverInfoCount )
    {
      if ( FxLibraryGlobals.BugCheckDriverInfoCount > 0x23F )
      {
        goto $Done_45;
      }
      v3 = FxLibraryGlobals.BugCheckDriverInfoCount + 10;
      Pool2 = (_FX_DUMP_DRIVER_INFO_ENTRY *)ExAllocatePool2(
                                              0x40uLL,
                                              56LL * (FxLibraryGlobals.BugCheckDriverInfoCount + 10),
                                              'rDxF');
      v5 = Pool2;
      if ( !Pool2 )
      {
        goto $Done_45;
      }
      memmove(Pool2, FxLibraryGlobals.BugCheckDriverInfo, 56LL * FxLibraryGlobals.BugCheckDriverInfoCount);
      BugCheckDriverInfo = FxLibraryGlobals.BugCheckDriverInfo;
      FxLibraryGlobals.BugCheckDriverInfo = v5;
      FxLibraryGlobals.BugCheckDriverInfoCount = v3;
      ExFreePoolWithTag(BugCheckDriverInfo, 0);
    }
    v7 = FxLibraryGlobals.BugCheckDriverInfo;
    BugCheckDriverInfoIndex = FxLibraryGlobals.BugCheckDriverInfoIndex;
    FxLibraryGlobals.BugCheckDriverInfo[BugCheckDriverInfoIndex].FxDriverGlobals = FxDriverGlobals;
    WdfBindInfo = FxDriverGlobals->WdfBindInfo;
    *(_QWORD *)&v7[BugCheckDriverInfoIndex].Version.Major = *(_QWORD *)&WdfBindInfo->Version.Major;
    v7[BugCheckDriverInfoIndex].Version.Build = WdfBindInfo->Version.Build;
    *(_OWORD *)v7[BugCheckDriverInfoIndex].DriverName = *(_OWORD *)FxDriverGlobals->Public.DriverName;
    *(_OWORD *)&v7[BugCheckDriverInfoIndex].DriverName[16] = *(_OWORD *)&FxDriverGlobals->Public.DriverName[16];
    v7[BugCheckDriverInfoIndex].DriverName[31] = 0;
    FxDriverGlobals->BugCheckDriverInfoIndex = FxLibraryGlobals.BugCheckDriverInfoIndex++;
$Done_45:
    KeReleaseSpinLock(&FxLibraryGlobals.FxDriverGlobalsListLock.m_Lock, v2);
  }
}
