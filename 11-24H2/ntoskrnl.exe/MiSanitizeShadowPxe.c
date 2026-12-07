/*
 * XREFs of MiSanitizeShadowPxe
 * Callers:
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiAllocateWsle
 *     MiClearStaleSecurePageMapping
 *     MiCompletePrivateZeroFault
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
 *     MiUnlockNestedPageTableWritePte
 *     MiUpdateUserMappings
 *     MiWriteEnclavePte
 *     MiWriteRepurposedTransitionPte
 *     MiWriteValidPteNewPage
 *     MiWriteValidPteNewProtection
 *     MmSetAddressRangeModifiedEx
 *     MxZeroBootMappings
 * Callees:
 *     MiPteHasShadow
 */

__int64 MiSanitizeShadowPxe()
{
  _QWORD *v0; // rdx
  unsigned int v1; // r9d

  if ( MiPteHasShadow() )
  {
    v1 = 1;
    if ( !HIBYTE(word_140E2EF04) && (*v0 & 1) != 0 )
    {
      *v0 |= 0x8000000000000000uLL;
    }
  }
  else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0
         && (*v0 & 1) != 0 )
  {
    *v0 |= 0x8000000000000000uLL;
  }
  return v1;
}
