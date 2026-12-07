/*
 * XREFs of MiUnmapPageInHyperSpaceWorker
 * Callers:
 *     MiApplyDebuggerPatches
 *     MiArePageContentsZero
 *     MiBuildMappedCluster
 *     MiComputeCacheAttributeSpeeds
 *     MiDemoteValidLargePageOneLevel
 *     MiInitializeImageHeaderPage
 *     MiInitializeSelfmap
 *     MiInitializeSystemPageTable
 *     MiMakeOutswappedPageResident
 *     MiMirrorOmitPagesFromCopy
 *     MiPersistMdl
 *     MiPersistPage
 *     MiReadWriteAnyLevelShadowPte
 *     MiReplaceImportEntry
 *     MiReplicatePteChangeToProcess
 *     MiSplitDirectMapPage
 *     MiStackTheftFreezeProcessors
 *     MiSwapStackPage
 *     MiValidateInPage
 *     MiWaitForInPageComplete
 *     MmOutSwapProcess
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiUnmapPageInHyperSpaceWorker(unsigned __int64 a1, unsigned __int8 a2, int a3)
{
  unsigned __int64 v3; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax
  __int64 v6; // rdx

  v3 = a2;
  v4 = (_QWORD *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  result = CLFS_LSN_NULL_EXT;
  v6 = (a3 & 0x10000000) != 0 ? 16LL : 1LL;
  do
  {
    *v4++ = CLFS_LSN_NULL_EXT;
    --v6;
  }
  while ( v6 );
  if ( (_BYTE)v3 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = v3;
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(v3);
  }
  return result;
}
