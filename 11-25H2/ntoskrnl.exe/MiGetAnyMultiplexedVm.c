/*
 * XREFs of MiGetAnyMultiplexedVm
 * Callers:
 *     HvTrimHive
 *     MiAddLoaderHalIoMappings
 *     MiApplyDriverHotPatch
 *     MiBuildPagedPool
 *     MiBuildSystemDataViews
 *     MiCalibrateTbFlush
 *     MiClearDriverTablePtes
 *     MiComputeMaximumFaultCluster
 *     MiConvertHiberPhasePages
 *     MiCreateInitialSystemWsles
 *     MiDecommitLockNewPageTable
 *     MiDecommitSystemPageTables
 *     MiDeleteBootRange
 *     MiEvictPageTableLock
 *     MiExceptionForMappedVa
 *     MiGetCcAccessLog
 *     MiGetNextPageTable
 *     MiInitializeDynamicBitmap
 *     MiInitializeNonPagedPool
 *     MiInitializeSystemPtes
 *     MiInitNucleus
 *     MiInsertInSystemSpace
 *     MiLockAndMapEntireDriver
 *     MiLockPatchIatForDV
 *     MiMakeZeroedPageTablesEx
 *     MiMapDummyPages
 *     MiMapImageInSystemSpace
 *     MiMapMdlWithLargePages
 *     MiMapSystemImage
 *     MiMarkKernelPageTablePages
 *     MiMarkLargePageMappings
 *     MiMarkNonPagedHiberPhasePages
 *     MiPageBootRegistry
 *     MiProtectLargeKernelHalRange
 *     MiProtectSharedUserPage
 *     MiQueryAddressState
 *     MiReplaceImportEntry
 *     MiSystemVaTypeToVm
 *     MiTerminateWsle
 *     MiTranslatePageForCopy
 *     MiTrimAllSystemPagableMemory
 *     MiUnloadSystemImageSoftWsles
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MiWalkVaRange
 *     MmAddRangeToCrashDump
 *     MmCheckCachedPageStates
 *     MmLogSystemShareablePfnInfo
 *     MmMapDriverTablePage
 *     MmMapLockedRestartPages
 *     MmMarkHiberPhase
 *     MmProtectDriverSection
 *     MmReapplyBootPatchImports
 *     MmRemoveSystemCacheFromDump
 *     MmUnmapLockedRestartPages
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     <none>
 */

char *__fastcall MiGetAnyMultiplexedVm(int a1)
{
  if ( a1 < 1 )
  {
    return (char *)&unk_140E3D800 + 448 * a1;
  }
  else
  {
    return (char *)&unk_140E37E80 + 320 * a1;
  }
}
