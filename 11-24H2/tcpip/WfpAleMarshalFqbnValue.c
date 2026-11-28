/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x14008A834
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x14005A488 (AleNotifyEndpointDeactivate.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x140070864 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070F9C (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D34 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736B0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074328 (WfpAlepReauthorizeInboundConnection.c)
 *     AleInspectBindRequest @ 0x140080380 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x140088FDC (AleInspectConnectRequest.c)
 *     CheckConnectBypass @ 0x14008A0A0 (CheckConnectBypass.c)
 *     IsLayerBypassAllowed @ 0x1400E0A34 (IsLayerBypassAllowed.c)
 *     FindPermittedPorts @ 0x1400E0BC4 (FindPermittedPorts.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400EB2BC (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F91D8 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     AleNotifyEndpointTeardown @ 0x14010AB98 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140118E70 (WfpAlepAuthorizeOrClassifyListen.c)
 *     CheckAcceptBypass @ 0x14011BCF8 (CheckAcceptBypass.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E738 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 *     AleAcceptRequestSetDataFields @ 0x14015FD54 (AleAcceptRequestSetDataFields.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164B18 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x140165240 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleMarshalFqbnValue(__int64 a1, unsigned int *a2)
{
  void **v2; // rdi
  unsigned __int16 v5; // si
  __int64 v6; // rbx

  v2 = (void **)(a2 + 2);
  v5 = *(_WORD *)(a1 + 8) + 2;
  *a2 = v5 + 8;
  v6 = WfpPoolAllocNonPaged((unsigned int)v5 + 8, 0x63716641u, (__int64 *)a2 + 1);
  if ( !v6 )
  {
    memset(*v2, 0, *a2);
    *(_QWORD *)*v2 = *(_QWORD *)a1;
    memmove((char *)*v2 + 8, *(const void **)(a1 + 16), v5);
  }
  return v6;
}
