/*
 * XREFs of MiSwizzleInvalidPte
 * Callers:
 *     MI_CLEAR_RESET_PTE
 *     MiActOnPte
 *     MiClearResetPfn
 *     MiCompletePrivateZeroFault
 *     MiCreateDecayPfn
 *     MiDecayNodeNowEmpty
 *     MiFillFileOnlyProtoAsBad
 *     MiInitializeNewPfns
 *     MiInitializeReadInProgressPfn
 *     MiMakeGlobalSubsectionPte
 *     MiMakeSubsectionPte
 *     MiPrepareDecayNodeForReuse
 *     MiReleasePageFileInfo
 *     MiReplaceTransitionPage
 *     MiResolvePageFileFault
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUpdatePfnBackingStore
 *     MiWsleFlush
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSwizzleInvalidPte(__int64 a1)
{
  if ( !qword_140E2DD00 )
  {
    return a1;
  }
  if ( (qword_140E2DD00 & a1) != 0 )
  {
    return a1 | 0x10;
  }
  return a1 | qword_140E2DD00;
}
