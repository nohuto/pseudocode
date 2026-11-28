/*
 * XREFs of WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059ED0
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058EA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpIsLayerOffloadPossible @ 0x14005CC40 (WfpIsLayerOffloadPossible.c)
 *     ProcessOutboundTransportLayerClassify @ 0x140072908 (ProcessOutboundTransportLayerClassify.c)
 *     TlShimDirectClassify @ 0x1400CA8F0 (TlShimDirectClassify.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessInboundTransportLayerClassify @ 0x14012DFF8 (ProcessInboundTransportLayerClassify.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1401332FC (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x140134AE8 (IPSecInitiateTransportKeying.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018AC04 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027B598 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     WfpBufferCopy @ 0x14005A1DC (WfpBufferCopy.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleCopySecurityRealmIdFromEndpoint(__int64 a1, __int64 a2)
{
  __int64 v5; // rbp
  void *v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)a2 = 0;
  if ( !a1 || (*(_DWORD *)(a1 + 200) & 0x4000) == 0 )
    return 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle);
  v5 = WfpBufferCopy(*(void **)(a1 + 272), *(unsigned int *)(a1 + 264));
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 264);
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( v5 )
  {
    v6 = *(void **)(a2 + 8);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x52537049u);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)a2 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        (unsigned int)"WfpAleCopySecurityRealmIdFromEndpoint",
        v5);
    }
  }
  return v5;
}
