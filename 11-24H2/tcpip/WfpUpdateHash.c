/*
 * XREFs of WfpUpdateHash @ 0x1400E43D0
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1400CC3C8 (WfpAleAcquireTokenInformation.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleLookupPeerInformation @ 0x14013A388 (WfpAleLookupPeerInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x14013A640 (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140588 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     AlepComputeConnectionPolicyRecordSignature @ 0x14015A580 (AlepComputeConnectionPolicyRecordSignature.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x14015BD58 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x14015BE24 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015C0C0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x14015CD0C (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x14015CD94 (WfpQueueHashV6Header.c)
 *     WfpHashAppSid @ 0x140166664 (WfpHashAppSid.c)
 *     WfpAleInsertPeerInformation @ 0x14016A028 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x14016B118 (WfpAleAcquireCredentialInformation.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C360 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C460 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14018C59C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IdpComputeHashSignature @ 0x14018FD34 (IdpComputeHashSignature.c)
 *     IPSecNsConnHostInfoHashCalculationCallback @ 0x1402692C0 (IPSecNsConnHostInfoHashCalculationCallback.c)
 *     IPsecFwdStateComputeHashSignature @ 0x14026BD94 (IPsecFwdStateComputeHashSignature.c)
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x140276F70 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSASPIHashCalculationCallback @ 0x140277800 (IPSecSASPIHashCalculationCallback.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x140277D0C (IPSecSATrafficHashCalculationCallbackV6.c)
 *     IPSecNsConnWireInfoHashCalculationCallback @ 0x14027DE50 (IPSecNsConnWireInfoHashCalculationCallback.c)
 *     IPSecSALarvalHashCalculationCallbackV4 @ 0x14027F034 (IPSecSALarvalHashCalculationCallbackV4.c)
 *     IPSecSALarvalHashCalculationCallbackV6 @ 0x14027F09C (IPSecSALarvalHashCalculationCallbackV6.c)
 *     IdpQosComputeHashSignature @ 0x140282B10 (IdpQosComputeHashSignature.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpUpdateHash(unsigned __int8 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a1 && a2 )
  {
    v3 = a2;
    do
    {
      result = *a1++;
      *a3 = result + 37LL * *a3;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
