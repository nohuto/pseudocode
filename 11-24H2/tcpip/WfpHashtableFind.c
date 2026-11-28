/*
 * XREFs of WfpHashtableFind @ 0x1400E5210
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A2A0 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicyUnderLock @ 0x14015A6CC (AlepGetCachedConnectionPolicyUnderLock.c)
 *     WfpLookupAppSidEntry @ 0x140166708 (WfpLookupAppSidEntry.c)
 *     WfpAlepLookupCredentialInformationByHandle @ 0x14016B5B0 (WfpAlepLookupCredentialInformationByHandle.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C360 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C460 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x14018C59C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IdpGetStateEntry @ 0x14019028C (IdpGetStateEntry.c)
 *     IPsecGetFwdStateEntry @ 0x14026C280 (IPsecGetFwdStateEntry.c)
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 *     IdpQosLookupFlow @ 0x140283264 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableFind(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        ULONG_PTR a2,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a3)
{
  ULONG_PTR v4; // rdx

  v4 = -1LL;
  if ( a2 )
    v4 = a2;
  return RtlLookupEntryHashTable(a1, v4, a3);
}
