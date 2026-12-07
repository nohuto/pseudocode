/*
 * XREFs of WfpAlepFreePeerTokenInformation
 * Callers:
 *     WfpAleDuplicateAleIpsecContext
 *     WfpAleFreeAleIpsecContext
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlepEndpointCleanup
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleTransferAleIpsecContext
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpPoolFree
 */

void __fastcall WfpAlepFreePeerTokenInformation(void **a1)
{
  void *v1; // rdi
  unsigned int i; // esi

  v1 = *a1;
  for ( i = 0; i < *(_DWORD *)v1; ++i )
  {
    WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v1 + 1) + 32LL * i + 24) + 32LL);
  }
  WfpPoolFree((void **)v1 + 1);
  ExFreePoolWithTag(v1, 0);
  *a1 = 0LL;
}
