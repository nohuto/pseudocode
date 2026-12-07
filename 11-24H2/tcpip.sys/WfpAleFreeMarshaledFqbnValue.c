/*
 * XREFs of WfpAleFreeMarshaledFqbnValue
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectConnectRequest
 *     AleNotifyEndpointDeactivate
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeSend
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpTlShimInspectOutboundNetworkConnection
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleFreeMarshaledFqbnValue(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    result = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)a1 = 0;
  }
  return result;
}
