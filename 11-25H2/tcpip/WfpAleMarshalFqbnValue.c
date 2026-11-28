/*
 * XREFs of WfpAleMarshalFqbnValue @ 0x14008ABF4
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x14005A508 (AleNotifyEndpointDeactivate.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400708A4 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x140070FDC (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1400736F0 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x140074368 (WfpAlepReauthorizeInboundConnection.c)
 *     AleInspectBindRequest @ 0x1400803C0 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x14008939C (AleInspectConnectRequest.c)
 *     CheckConnectBypass @ 0x14008A460 (CheckConnectBypass.c)
 *     IsLayerBypassAllowed @ 0x1400DF0A8 (IsLayerBypassAllowed.c)
 *     FindPermittedPorts @ 0x1400DF238 (FindPermittedPorts.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400EB1BC (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     AleNotifyEndpointTeardown @ 0x14010AE38 (AleNotifyEndpointTeardown.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140119110 (WfpAlepAuthorizeOrClassifyListen.c)
 *     CheckAcceptBypass @ 0x14011BF98 (CheckAcceptBypass.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x14011E9D8 (WfpTlShimInspectOutboundNetworkConnection.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     AleAcceptRequestSetDataFields @ 0x14015FB34 (AleAcceptRequestSetDataFields.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164908 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x140165030 (WfpAlepAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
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
