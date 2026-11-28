/*
 * XREFs of WfpUpdateHash @ 0x1400E3CC0
 * Callers:
 *     WfpAleAcquireTokenInformation @ 0x1400CAE68 (WfpAleAcquireTokenInformation.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401300A0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleLookupPeerInformation @ 0x14013A518 (WfpAleLookupPeerInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x14013A7D0 (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140718 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     AlepComputeConnectionPolicyRecordSignature @ 0x14015A360 (AlepComputeConnectionPolicyRecordSignature.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x14015BB38 (WfpGetTransportSpecificTuplePacketHash.c)
 *     WfpGetTuplePacketHash @ 0x14015BC04 (WfpGetTuplePacketHash.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015BEA0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpQueueHashV4Header @ 0x14015CAEC (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x14015CB74 (WfpQueueHashV6Header.c)
 *     WfpHashAppSid @ 0x140166454 (WfpHashAppSid.c)
 *     WfpAleInsertPeerInformation @ 0x140169E18 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireCredentialInformation @ 0x14016AF08 (WfpAleAcquireCredentialInformation.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C150 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C250 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14018C38C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IdpComputeHashSignature @ 0x14018FB24 (IdpComputeHashSignature.c)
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
