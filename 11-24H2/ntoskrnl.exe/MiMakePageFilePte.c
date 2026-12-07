/*
 * XREFs of MiMakePageFilePte
 * Callers:
 *     MiActOnPte
 *     MiDetermineModifiedPageListHead
 *     MiFindPageFileWriteCluster
 *     MiGatherPagefilePages
 *     MiGetKernelStackSwapSupport
 *     MiReserveWorkingSetSwapSpaceRuns
 *     MiSetStoreVirtualPagefileValue
 *     MiStoreWriteModifiedPages
 *     MiTransferSoftwarePte
 *     MiTrimUnusedPageFileRegionsApc
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUpdatePfnBackingStore
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakePageFilePte(__int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 << 32;
  if ( qword_140E2DD00 )
  {
    if ( (qword_140E2DD00 & v1) != 0 )
    {
      return v1 | 0x10;
    }
    else
    {
      return qword_140E2DD00 | v1;
    }
  }
  return v1;
}
