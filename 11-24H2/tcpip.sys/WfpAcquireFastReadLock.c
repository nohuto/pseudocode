/*
 * XREFs of WfpAcquireFastReadLock
 * Callers:
 *     CheckBypassForTunneledIpsecTraffic
 *     CheckInboundBypass
 *     CheckOutboundBypass
 *     IdpProcessStateLookup
 *     IdpQosSetFlowOnInboundPkt
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IPSecAcquireReadLockConnDb
 *     IPSecAcquireReadLockHashTable
 *     IPSecAcquireReadLockItomIfdb
 *     IPsecGetCachedSA
 *     IPsecGetCachedTLShimEpoch
 *     IpSecIsIcmpNeeded
 *     IPsecLookupFwdState
 *     IPSecLookupS2STunnelInterfaceTable
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNsCreateICMPEntry
 *     IPSecNsProcessInboundSecurePacketIcmpError
 *     IPSecNsProcessOutboundSecurePacketIcmpError
 *     IPSecPendOrCopyPacket
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecTaskOffloadOffloadCurrentConfigChange
 *     IPsecVerifyFwdStateIdleCallback
 *     WfpAleAcquireTokenInformation
 *     WfpAleLookupPeerInformation
 *     WfpFindAleUserIDByModifiedID
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpLookupSidTableAndUpdateCount
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, _LOCK_STATE_EX *a2)
{
  KIRQL CurrentIrql; // bl
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*a1, a2, 0);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v5 = 4;
    }
  }
}
