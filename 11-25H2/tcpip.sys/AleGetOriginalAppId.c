/*
 * XREFs of AleGetOriginalAppId
 * Callers:
 *     AleInspectConnectRequest
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeSend
 *     WfpAlepFlowEstablishedNotification
 *     WfpTlShimInspectOutboundNetworkConnection
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
  {
    a1 = *(_QWORD *)(a1 + 48);
  }
  return *(_QWORD *)(a1 + 56);
}
