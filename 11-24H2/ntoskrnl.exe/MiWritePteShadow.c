/*
 * XREFs of MiWritePteShadow
 * Callers:
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiAllocateWsle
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
 *     MiResolveTransitionFault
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
 *     MiWriteValidPteNewProtection
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 *     MxZeroBootMappings
 * Callees:
 *     MiPteHasShadow
 */

char MiWritePteShadow()
{
  _KPROCESS *v0; // rax
  __int64 v1; // rdx
  unsigned __int64 v2; // r8
  unsigned __int64 KernelWaitTime; // r9

  v0 = MiPteHasShadow();
  if ( v0 )
  {
    KernelWaitTime = v0[2].KernelWaitTime;
    if ( KernelWaitTime )
    {
      LOBYTE(v0) = -(v1 & 1);
      *(_QWORD *)(KernelWaitTime + 8 * ((v2 >> 3) & 0x1FF)) = v1 & 0x7FFFFFFFFFFFFFFFLL & -(__int64)((v1 & 1) != 0);
    }
  }
  return (char)v0;
}
