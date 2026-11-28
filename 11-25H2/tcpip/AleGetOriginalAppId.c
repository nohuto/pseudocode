/*
 * XREFs of AleGetOriginalAppId @ 0x14012F294
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x140070FDC (WfpAlepFlowEstablishedNotification.c)
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E9D8 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return *(_QWORD *)(a1 + 56);
}
