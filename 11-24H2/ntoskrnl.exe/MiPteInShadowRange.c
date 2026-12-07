/*
 * XREFs of MiPteInShadowRange
 * Callers:
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiClearStaleSecurePageMapping
 *     MiCompletePrivateZeroFault
 *     MiCopyOnWrite
 *     MiCreateHardwareEnclave
 *     MiDbgReleaseAddress
 *     MiDbgWriteCheck
 *     MiFillGapPtes
 *     MiInitializeBootShadowStackPage
 *     MiInsertLargeVadMapping
 *     MiInvalidateCollidedIos
 *     MiMakeFaultPfnActive
 *     MiMakePteClean
 *     MiMapDummyPages
 *     MiMigratePfn
 *     MiOutSwapWorkingSetPte
 *     MiProtectAweRegion
 *     MiReadWriteAnyLevelShadowPte
 *     MiReplaceTransitionPage
 *     MiResolveProtoPteFault
 *     MiRestoreTransitionPte
 *     MiRewritePteWithLockBit
 *     MiRewriteTrimPteAsDemandZero
 *     MiSetProtectionOnTransitionPte
 *     MiShadowTopLevelPxes
 *     MiSplitDirectMapPage
 *     MiStealPage
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiTerminateWsle
 *     MiTradeActivePage
 *     MiTransformValidPteViaIpi
 *     MiUnlockNestedPageTableWritePte
 *     MiUpdateUserMappings
 *     MiWriteEnclavePte
 *     MiWriteRepurposedTransitionPte
 *     MiWriteValidPteNewPage
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 *     MxZeroBootMappings
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiPteInShadowRange(unsigned __int64 a1)
{
  return a1 >= 0xFFFFF6FB7DBED000uLL && a1 <= 0xFFFFF6FB7DBED7F8uLL;
}
