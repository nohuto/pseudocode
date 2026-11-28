/*
 * XREFs of WfpAleInitializePeerTable @ 0x140169F24
 * Callers:
 *     WfpAleInitializePeerManagement @ 0x140161A48 (WfpAleInitializePeerManagement.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x14015BB98 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializePeerTable()
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                (int)WfpAlepPeerInformationAllocateWithQuota,
                                (int)WfpAlepPeerInformationFree,
                                2LL,
                                0x70uLL,
                                0x69506C41u,
                                0,
                                (__int64 *)&peerInfoPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0LL,
                                  0x70uLL,
                                  0x69506C41u,
                                  0,
                                  (__int64 *)&peerInfoPPLookasideListNoQuota);
    if ( !PerProcessorLookasideList )
    {
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0,
                                    0,
                                    0LL,
                                    8uLL,
                                    0x34506C41u,
                                    0,
                                    (__int64 *)&peerAddrV4PPLookasideList);
      if ( !PerProcessorLookasideList )
        PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      0x10uLL,
                                      0x36506C41u,
                                      0,
                                      (__int64 *)&peerAddrV6PPLookasideList);
    }
  }
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerTable");
  return PerProcessorLookasideList;
}
