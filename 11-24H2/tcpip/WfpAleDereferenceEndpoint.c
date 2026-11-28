/*
 * XREFs of WfpAleDereferenceEndpoint @ 0x14003F940
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     WfpDestroyNextHopCtxt @ 0x14003DDE0 (WfpDestroyNextHopCtxt.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x14003E470 (AlepReleaseConnectRequestInspectContext.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x14003EE30 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x140040660 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepDeleteEntryFromTable @ 0x140040D20 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x140041F90 (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x14006D3E0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAuthorizeReceive @ 0x14006F0E0 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D34 (WfpAlepAuthorizeReceive.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075700 (WfpAleReauthorizeInboundConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x14007D580 (WfpAleFastUdpInspection.c)
 *     WfpAleAuthorizeAccept @ 0x14008743C (WfpAleAuthorizeAccept.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F2E4 (WfpAleEndpointTeardownHandler.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400E8830 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F91D8 (WfpAlepAuthorizeAccept.c)
 *     WfpAleStreamLayerChanged @ 0x140105FF0 (WfpAleStreamLayerChanged.c)
 *     WfpAleForceReclassifyLayer @ 0x1401189D0 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepQuerySecurity @ 0x140128E78 (WfpAlepQuerySecurity.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x140129630 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x14012A284 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x14012F260 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     AleProxiedEndpointDereferenceEndpoint @ 0x140131A10 (AleProxiedEndpointDereferenceEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E510 (WfpAlepAuthorizeCompletionCommon.c)
 *     ProcessNDRecvControlIcmp @ 0x14014167C (ProcessNDRecvControlIcmp.c)
 *     AlepReleaseBindRequestInspectContext @ 0x140142190 (AlepReleaseBindRequestInspectContext.c)
 *     AleInspectRequestIsProxyConnection @ 0x1401602BC (AleInspectRequestIsProxyConnection.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140161090 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161550 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x1401622B0 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x1401631B0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140163828 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x140164A90 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x14016BEB4 (WfpAleProcessEndpointPropertiesQuery.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall WfpAleDereferenceEndpoint(__int64 a1, int a2)
{
  char v2; // r9
  signed __int32 v3; // edx
  unsigned __int32 v4; // ecx
  void *v5; // rbx
  KSPIN_LOCK *v6; // rcx
  __int64 (__fastcall *v7)(PKSPIN_LOCK); // rax
  __int64 v8; // r8
  __int64 v9; // [rsp+30h] [rbp+8h]

  if ( gAleDebugEnabled )
  {
    v8 = *(_QWORD *)(a1 + 152);
    if ( v8 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 4LL * a2));
  }
  v9 = a1 + 128;
  v2 = *(_BYTE *)(a1 + 132);
  do
  {
    v4 = *(_DWORD *)v9 & 3 | (4 * (*(_DWORD *)v9 >> 2) - 4);
    if ( v2 && v4 < 4 )
      v4 |= 2u;
    v3 = *(_DWORD *)v9;
  }
  while ( v3 != _InterlockedCompareExchange((volatile signed __int32 *)v9, v4, v3) );
  if ( v4 < 4 && (v4 & 3) != 1 )
  {
    v5 = *(void **)(v9 + 24);
    v6 = *(KSPIN_LOCK **)(v9 + 8);
    v7 = *(__int64 (__fastcall **)(PKSPIN_LOCK))(v9 + 16);
    if ( v7 == WfpAlepEndpointCleanup )
    {
      WfpAlepEndpointCleanup(v6);
    }
    else if ( (char *)v7 == (char *)WfpAlepTokenInformationCleanup )
    {
      WfpAlepTokenInformationCleanup(v6);
    }
    else if ( v7 == WfpAleFreeRemoteEndpoint )
    {
      WfpAleFreeRemoteEndpoint(v6);
    }
    else
    {
      v7(v6);
    }
    if ( gAleDebugEnabled && v5 != (void *)0xBADBADFABADBADFALL )
    {
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
    }
  }
}
