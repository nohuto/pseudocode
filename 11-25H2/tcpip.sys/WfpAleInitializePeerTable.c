/*
 * XREFs of WfpAleInitializePeerTable
 * Callers:
 *     WfpAleInitializePeerManagement
 * Callees:
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 */

__int64 WfpAleInitializePeerTable()
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                (ALLOCATE_FUNCTION_EX *)WfpAlepPeerInformationAllocateWithQuota,
                                (FREE_FUNCTION_EX *)WfpAlepPeerInformationFree,
                                2LL,
                                0x70uLL,
                                0x69506C41u,
                                0,
                                &peerInfoPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  0x70uLL,
                                  0x69506C41u,
                                  0,
                                  &peerInfoPPLookasideListNoQuota);
    if ( !PerProcessorLookasideList )
    {
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    8uLL,
                                    0x34506C41u,
                                    0,
                                    &peerAddrV4PPLookasideList);
      if ( !PerProcessorLookasideList )
      {
        PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0LL,
                                      0LL,
                                      0LL,
                                      0x10uLL,
                                      0x36506C41u,
                                      0,
                                      &peerAddrV6PPLookasideList);
      }
    }
  }
  if ( PerProcessorLookasideList )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializePeerTable");
  }
  return PerProcessorLookasideList;
}
