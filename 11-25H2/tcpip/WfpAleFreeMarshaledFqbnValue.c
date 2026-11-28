/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1400EB490
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x14005A508 (AleNotifyEndpointDeactivate.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleInspectBindRequest @ 0x1400803C0 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400EB1BC (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E9D8 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164908 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x140165030 (WfpAlepAuthorizePromiscuousMode.c)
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
