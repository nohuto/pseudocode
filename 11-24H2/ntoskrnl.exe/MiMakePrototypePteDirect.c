/*
 * XREFs of MiMakePrototypePteDirect
 * Callers:
 *     MiAddMappedPtesPadding
 *     MiBuildForkPte
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiExpandSharedZeroCluster
 *     MiHandleForkTransitionPte
 *     MiMakePerSessionProtoPte
 *     MiMapImageScpCfgPages
 *     MiPteForTrimmedProto
 *     MiResolveSharedZeroFault
 *     MiTrimSystemImagePages
 *     MiWriteSharedDemandZeroPte
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakePrototypePteDirect(__int64 a1)
{
  __int64 v1; // rcx

  v1 = (a1 << 16) | 0x400;
  if ( !qword_140E2DD00 )
  {
    return v1;
  }
  if ( (qword_140E2DD00 & v1) != 0 )
  {
    return v1 | 0x10;
  }
  return v1 | qword_140E2DD00;
}
