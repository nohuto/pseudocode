/*
 * XREFs of WfpAleInitializeProcessTable
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 */

__int64 WfpAleInitializeProcessTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x80uLL,
                                0x70656C41u,
                                0,
                                &processTableLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeProcessTable");
  }
  return v1;
}
