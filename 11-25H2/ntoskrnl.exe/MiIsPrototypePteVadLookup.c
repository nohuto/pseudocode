/*
 * XREFs of MiIsPrototypePteVadLookup
 * Callers:
 *     MiBuildForkPte
 *     MiCheckCommitReleaseFromVad
 *     MiComputePageCommitment
 *     MiCountSharedPages
 *     MiDecommitHandleProtoFormatPte
 *     MiFindActualFaultingPte
 *     MiGetPageProtection
 *     MiGetWorkingSetInfoList
 *     MiInitializeReadInProgressPfn
 *     MiIsCfgBitMapPageShared
 *     MiIsFaultPteIntact
 *     MiIsPteEvaluated
 *     MiResolveDemandZeroFault
 *     MiResolveProtoPteFault
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSplitPrivatePage
 *     MiTranslatePageForCopy
 *     MiWalkVaRange
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsPrototypePteVadLookup(unsigned __int64 a1)
{
  if ( (a1 & 0x400) == 0 )
  {
    return 0LL;
  }
  if ( qword_140E2DE00 )
  {
    if ( (a1 & 0x10) == 0 )
    {
      a1 &= ~qword_140E2DE00;
    }
  }
  return HIDWORD(a1) == 0xFFFFFFFF;
}
