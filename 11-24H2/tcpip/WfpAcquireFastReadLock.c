/*
 * XREFs of WfpAcquireFastReadLock @ 0x14005ED90
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x14003E854 (WfpLookupSidTableAndUpdateCount.c)
 *     CheckBypassForTunneledIpsecTraffic @ 0x14005D6E0 (CheckBypassForTunneledIpsecTraffic.c)
 *     IPsecGetCachedTLShimEpoch @ 0x14005D900 (IPsecGetCachedTLShimEpoch.c)
 *     CheckInboundBypass @ 0x14005EE30 (CheckInboundBypass.c)
 *     CheckOutboundBypass @ 0x140060A30 (CheckOutboundBypass.c)
 *     WfpAleAcquireTokenInformation @ 0x1400CC3C8 (WfpAleAcquireTokenInformation.c)
 *     WfpFindAleUserIDByModifiedID @ 0x1400CCA70 (WfpFindAleUserIDByModifiedID.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1401096BC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecAcquireReadLockItomIfdb @ 0x14011ED2C (IPSecAcquireReadLockItomIfdb.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14012AF94 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleLookupPeerInformation @ 0x14013A388 (WfpAleLookupPeerInformation.c)
 *     IPsecGetCachedSA @ 0x14018BD48 (IPsecGetCachedSA.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14018C59C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018ECA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IpSecIsIcmpNeeded @ 0x140268744 (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x1402688B8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x140268AC4 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsCreateICMPEntry @ 0x1402693E4 (IPSecNsCreateICMPEntry.c)
 *     IPsecLookupFwdState @ 0x14026C418 (IPsecLookupFwdState.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x14026CD70 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x14026F684 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x140271100 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x140271614 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecPendOrCopyPacket @ 0x140272368 (IPSecPendOrCopyPacket.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027BB9C (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecAcquireReadLockHashTable @ 0x14027E308 (IPSecAcquireReadLockHashTable.c)
 *     IPSecAcquireReadLockConnDb @ 0x14027E368 (IPSecAcquireReadLockConnDb.c)
 *     IdpProcessStateLookup @ 0x140282784 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1402829E0 (IdpVerifyIdleCallback.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1402832E8 (IdpQosSetFlowOnInboundPkt.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140283480 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastReadLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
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
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
}
