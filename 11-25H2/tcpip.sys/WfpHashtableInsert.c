/*
 * XREFs of WfpHashtableInsert
 * Callers:
 *     AlepCacheConnectionPolicyRecord
 *     AlepCreateRedirectRecord
 *     IdpCreateStateEntry
 *     IdpQosCreateFlow
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IPsecCreateFwdStateHelper
 *     IPSecInsertInHashTable
 *     IPSecInsertInS2STunnelInterfaceTable
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertEndpoint
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleInsertTupleStateEntry
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpInspectReceiveControlShimV4
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSids
 * Callees:
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall WfpHashtableInsert(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  ULONG_PTR Signature; // r8
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rbx
  int v6; // [rsp+20h] [rbp-18h]

  Signature = a2->Signature;
  if ( !Signature )
  {
    Signature = -1LL;
    a2->Signature = -1LL;
  }
  if ( RtlInsertEntryHashTable(a1, a2, Signature, 0LL) )
  {
    return 0LL;
  }
  result = WfpReportSysErrorAsNtStatus(v3, "RtlCreateHashTable", -1073741801);
  v5 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      v6 = result;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpHashtableInsert",
        v6);
    }
    return v5;
  }
  return result;
}
