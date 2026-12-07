/*
 * XREFs of WfpAleInitializeCredentialTable
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 */

__int64 WfpAleInitializeCredentialTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x70uLL,
                                0x69436C41u,
                                0,
                                &credentialInformationPPLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeCredentialTable");
  }
  return v1;
}
