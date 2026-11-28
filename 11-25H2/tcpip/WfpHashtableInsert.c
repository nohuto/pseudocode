/*
 * XREFs of WfpHashtableInsert @ 0x1400174C0
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAleInsertEndpoint @ 0x140055308 (WfpAleInsertEndpoint.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006ABC8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401300A0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInsertCredentialInformation @ 0x14013A7D0 (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140718 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A080 (AlepCacheConnectionPolicyRecord.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015BEA0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169A28 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x140169E18 (WfpAleInsertPeerInformation.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C250 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IdpCreateStateEntry @ 0x14018FB68 (IdpCreateStateEntry.c)
 *     IPsecCreateFwdStateHelper @ 0x14026B8BC (IPsecCreateFwdStateHelper.c)
 *     IPSecInsertInHashTable @ 0x14027C640 (IPSecInsertInHashTable.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpHashtableInsert(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  ULONG_PTR Signature; // r8
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rbx

  Signature = a2->Signature;
  if ( !Signature )
  {
    Signature = -1LL;
    a2->Signature = -1LL;
  }
  if ( RtlInsertEntryHashTable(a1, a2, Signature, 0LL) )
    return 0LL;
  result = WfpReportSysErrorAsNtStatus(v3, "RtlCreateHashTable", 3221225495LL);
  v5 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        (unsigned int)"WfpHashtableInsert",
        result);
    }
    return v5;
  }
  return result;
}
