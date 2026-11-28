/*
 * XREFs of WfpAlepFreePeerTokenInformation @ 0x14011A03C
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400E8560 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F27A8 (WfpAleDuplicateAleIpsecContext.c)
 *     WfpAleTransferAleIpsecContext @ 0x140136F50 (WfpAleTransferAleIpsecContext.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1401695C8 (WfpAleSetOrClearPeerTokenInformation.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

void __fastcall WfpAlepFreePeerTokenInformation(void **a1)
{
  void *v1; // rdi
  unsigned int i; // esi

  v1 = *a1;
  for ( i = 0; i < *(_DWORD *)v1; ++i )
    WfpAleDecrementWaitRef(*(_QWORD *)(*((_QWORD *)v1 + 1) + 32LL * i + 24) + 32LL);
  WfpPoolFree((void **)v1 + 1);
  ExFreePoolWithTag(v1, 0);
  *a1 = 0LL;
}
