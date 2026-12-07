/*
 * XREFs of MiMakeTransitionPte
 * Callers:
 *     MiBuildForkPageTable
 *     MiBuildMdlForMappedFileFault
 *     MiCombineInitialInstance
 *     MiDuplicateCloneLeaf
 *     MiExclusiveInsertPfnChainInList
 *     MiInitializeNewPfns
 *     MiInitializeTransitionPfn
 *     MiMakeOutswappedPageResident
 *     MiMakeVaRangeNoAccess
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiProtectAweRegion
 *     MiSwitchToTransition
 *     MiTrimSystemImagePages
 *     MmOutSwapProcess
 *     MmProtectMdlSystemAddress
 *     MmProtectPool
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeTransitionPte(__int64 a1, char a2)
{
  __int64 v2; // rcx

  v2 = 32 * (a2 & 0x1F | ((a1 & 0xFFFFFFFFFFLL) << 7) | 0x40);
  if ( !qword_140E2DE00 )
  {
    return v2;
  }
  if ( (qword_140E2DE00 & v2) != 0 )
  {
    return v2 | 0x10;
  }
  return v2 | qword_140E2DE00;
}
