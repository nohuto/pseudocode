/*
 * XREFs of WfpAleMarshalFqbnValue
 * Callers:
 *     AleAcceptRequestSetDataFields
 *     AleInspectBindRequest
 *     AleInspectConnectRequest
 *     AleNotifyEndpointDeactivate
 *     AleNotifyEndpointTeardown
 *     CheckAcceptBypass
 *     CheckConnectBypass
 *     FindPermittedPorts
 *     IsLayerBypassAllowed
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpTlShimInspectOutboundNetworkConnection
 * Callees:
 *     memmove
 *     memset
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall WfpAleMarshalFqbnValue(__int64 a1, unsigned int *a2)
{
  void **v2; // rdi
  unsigned __int16 v5; // si
  __int64 v6; // rbx

  v2 = (void **)(a2 + 2);
  v5 = *(_WORD *)(a1 + 8) + 2;
  *a2 = v5 + 8;
  v6 = WfpPoolAllocNonPaged((unsigned int)v5 + 8, 'cqfA', (_QWORD *)a2 + 1);
  if ( !v6 )
  {
    memset(*v2, 0, *a2);
    *(_QWORD *)*v2 = *(_QWORD *)a1;
    memmove((char *)*v2 + 8, *(const void **)(a1 + 16), v5);
  }
  return v6;
}
