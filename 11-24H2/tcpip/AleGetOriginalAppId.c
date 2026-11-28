/*
 * XREFs of AleGetOriginalAppId @ 0x14012EFF4
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x140070F9C (WfpAlepFlowEstablishedNotification.c)
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return *(_QWORD *)(a1 + 56);
}
