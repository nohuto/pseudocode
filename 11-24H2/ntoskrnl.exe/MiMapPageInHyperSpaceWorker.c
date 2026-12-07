/*
 * XREFs of MiMapPageInHyperSpaceWorker
 * Callers:
 *     MiAddPagesToEnclave
 *     MiApplyDebuggerPatches
 *     MiArePageContentsZero
 *     MiBuildMappedCluster
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiClearContainingMapping
 *     MiCompletePrivateZeroFault
 *     MiComputeCacheAttributeSpeeds
 *     MiComputePageHash
 *     MiConfirmPageIsZero
 *     MiCopySinglePage
 *     MiCopyTopLevelMappings
 *     MiCopyToUserVa
 *     MiDecommitFreePage
 *     MiDecrementShareCountEx
 *     MiDemoteValidLargePageOneLevel
 *     MiFillPhysicalPages
 *     MiFinishLastForkPageTable
 *     MiFlushCacheForAttributeChange
 *     MiInitializeImageHeaderPage
 *     MiInitializeImageProtos
 *     MiInitializeSelfmap
 *     MiInitializeSystemPageTable
 *     MiInsertPagesInList
 *     MiMakeOutswappedPageResident
 *     MiMirrorOmitPagesFromCopy
 *     MiPersistMdl
 *     MiPersistPage
 *     MiPfnShareCountIsZero
 *     MiPteForProtoPoolMadeDemandFill
 *     MiReadWriteAnyLevelShadowPte
 *     MiReplaceImportEntry
 *     MiReplaceTransitionPage
 *     MiReplicatePteChangeToProcess
 *     MiRestoreTransitionPte
 *     MiRewriteTrimPteAsDemandZero
 *     MiSplitDirectMapPage
 *     MiStackTheftFreezeProcessors
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiValidateInPage
 *     MiWaitForInPageComplete
 *     MiWriteRepurposedTransitionPte
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MiZeroPhysicalPage
 *     MmOutSwapProcess
 *     MmStealTopLevelPage
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetUltraMapping
 *     MiIsAddressGlobal
 *     MiUserPdeOrAbove
 */

unsigned __int64 __fastcall MiMapPageInHyperSpaceWorker(__int64 a1, unsigned __int8 *a2, int a3)
{
  char v3; // al
  int v7; // ecx
  __int64 v8; // rax
  ULONG_PTR v9; // rbx
  __int64 v10; // rbp
  _QWORD *MmInternal; // rdi
  unsigned __int64 UltraMapping; // r15
  ULONG_PTR *v13; // r14
  unsigned __int64 v15; // rbx
  unsigned __int8 CurrentIrql; // bp

  v3 = 1;
  if ( (a3 & 0x20000000) == 0 )
  {
    v3 = 4;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    v7 = a3 & 3;
    if ( v7 == 2 )
    {
      goto LABEL_20;
    }
  }
  else
  {
    v7 = (unsigned __int8)BYTE2(*(_DWORD *)(48 * a1 - 0x220000000000LL + 32)) >> 6;
  }
  if ( !v7 || v7 == 3 )
  {
    v3 |= 8u;
    goto LABEL_8;
  }
  if ( v7 == 2 )
  {
LABEL_20:
    v3 |= 0x18u;
  }
LABEL_8:
  v8 = v3 & 0x1F;
  v15 = ((a1 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v8] & 0xFFF0000000000E7FuLL | 0x121;
  if ( (v8 & 5) == 4 )
  {
    v15 = ((a1 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v8] & 0xFFF0000000000E7FuLL | 0x163;
  }
  v9 = (((unsigned __int64)(unsigned __int8)word_140E2EF04 << 8) ^ (((unsigned __int64)(unsigned __int8)word_140E2EF04 << 8) ^ v15) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( a2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *a2 = CurrentIrql;
  }
  v10 = 16LL;
  if ( (a3 & 0x10000000) == 0 )
  {
    v10 = 1LL;
  }
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  UltraMapping = MiGetUltraMapping(
                   (__int64)&MmInternal[4 * (3 - (unsigned int)((a3 & 0x10000000) != 0)) + 1],
                   3 - (unsigned int)((a3 & 0x10000000) != 0),
                   v10,
                   4);
  v13 = (ULONG_PTR *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  *MmInternal = v13;
  do
  {
    if ( a3 >= 0 )
    {
      if ( (MiFlags & 0x1000000000LL) != 0 && (v9 & 0x20) == 0 && (unsigned __int64)v13 >= 0xFFFFF6C000000000uLL )
      {
LABEL_27:
        MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v13, v9, 128);
      }
    }
    else if ( (MiFlags & 0x1000000000LL) != 0 && (v9 & 0x20) == 0 && (unsigned __int64)v13 >= 0xFFFFF6C000000000uLL )
    {
      goto LABEL_27;
    }
    *v13++ = v9;
    v9 = (v9 + 4096) ^ (v9 ^ (v9 + 4096)) & 0xFFF0000000000FFFuLL;
    --v10;
  }
  while ( v10 );
  return UltraMapping;
}
