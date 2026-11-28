/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1400EFDF0
 * Callers:
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130E08 (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161330 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x140163008 (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x140166098 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1401661C0 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x140167738 (WfpVpnAppTriggerUninit.c)
 *     IdpEnumStateEntries @ 0x14018FF10 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x140190128 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x14026A264 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x14026BA58 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x14028265C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x140282F9C (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpHashtableIteratorGetNext(__int64 a1, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax

  v3 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
  *a2 = v3;
  return v3 != 0LL;
}
