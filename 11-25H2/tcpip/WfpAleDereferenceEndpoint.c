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
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x14006D420 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAuthorizeReceive @ 0x14006F120 (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D74 (WfpAlepAuthorizeReceive.c)
 *     WfpAleReauthorizeInboundConnection @ 0x140075740 (WfpAleReauthorizeInboundConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x14007D5C0 (WfpAleFastUdpInspection.c)
 *     WfpAleAuthorizeAccept @ 0x1400877FC (WfpAleAuthorizeAccept.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F6A4 (WfpAleEndpointTeardownHandler.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1400E84E0 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeAccept @ 0x1400F9478 (WfpAlepAuthorizeAccept.c)
 *     WfpAleStreamLayerChanged @ 0x140106290 (WfpAleStreamLayerChanged.c)
 *     WfpAleForceReclassifyLayer @ 0x140118C70 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepQuerySecurity @ 0x140129118 (WfpAlepQuerySecurity.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1401298D0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x14012A524 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x14012F500 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     AleProxiedEndpointDereferenceEndpoint @ 0x140131BA0 (AleProxiedEndpointDereferenceEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     ProcessNDRecvControlIcmp @ 0x14014180C (ProcessNDRecvControlIcmp.c)
 *     AlepReleaseBindRequestInspectContext @ 0x140142320 (AlepReleaseBindRequestInspectContext.c)
 *     AleInspectRequestIsProxyConnection @ 0x14016009C (AleInspectRequestIsProxyConnection.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140160E70 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161330 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAlepSecureSocketAddComplete @ 0x140162090 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleEdgeTraversalQuery @ 0x140162F90 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140163608 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x140164880 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x14016BCA4 (WfpAleProcessEndpointPropertiesQuery.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140273DAC (IPSecDestroyOutboundSessionContextEx.c)
 * Callees:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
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
