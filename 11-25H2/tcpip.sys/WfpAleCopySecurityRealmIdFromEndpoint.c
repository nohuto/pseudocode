/*
 * XREFs of WfpAleCopySecurityRealmIdFromEndpoint
 * Callers:
 *     IPSecDetermineSaMatchOutbound
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecInitiateTransportKeying
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     TlShimDirectClassify
 *     WfpIsLayerOffloadPossible
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpBufferCopy
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleCopySecurityRealmIdFromEndpoint(__int64 a1, __int64 a2)
{
  __int64 v5; // rbp
  void *v6; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)a2 = 0;
  if ( !a1 || (*(_DWORD *)(a1 + 200) & 0x4000) == 0 )
  {
    return 0LL;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
  v5 = WfpBufferCopy(*(void **)(a1 + 272), *(unsigned int *)(a1 + 264), 'RSpI', (void **)(a2 + 8));
  *(_DWORD *)a2 = *(_DWORD *)(a1 + 264);
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( v5 )
  {
    v6 = *(void **)(a2 + 8);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'RSpI');
    }
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)a2 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpAleCopySecurityRealmIdFromEndpoint",
        v5);
    }
  }
  return v5;
}
