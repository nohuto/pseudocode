/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1400EB590
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x14005A488 (AleNotifyEndpointDeactivate.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736B0 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectBindRequest @ 0x140080380 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400EB2BC (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164B18 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x140165240 (WfpAlepAuthorizePromiscuousMode.c)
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
