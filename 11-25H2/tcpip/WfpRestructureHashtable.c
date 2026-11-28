/*
 * XREFs of WfpRestructureHashtable @ 0x140017600
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAleInsertEndpoint @ 0x140055308 (WfpAleInsertEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 *     WfpAleRemoveEndpoint @ 0x140123E34 (WfpAleRemoveEndpoint.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A080 (AlepCacheConnectionPolicyRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C150 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C250 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IdpCreateStateEntry @ 0x14018FB68 (IdpCreateStateEntry.c)
 *     IPsecCreateFwdStateHelper @ 0x14026B8BC (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026BAE4 (IPsecDeleteFwdStateEntry.c)
 *     IPSecInsertInHashTable @ 0x14027C640 (IPSecInsertInHashTable.c)
 *     IPSecDeleteFromHashTable @ 0x14027FD24 (IPSecDeleteFromHashTable.c)
 *     IdpDeleteStateEntry @ 0x1402826E4 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x140283024 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpRestructureHashtable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG TableSize; // eax
  ULONG NumEntries; // edi

  TableSize = HashTable->TableSize;
  NumEntries = HashTable->NumEntries;
  if ( NumEntries > 3 * TableSize )
  {
    do
    {
      LOBYTE(TableSize) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)TableSize )
        break;
      TableSize = HashTable->TableSize;
    }
    while ( NumEntries > 3 * TableSize );
  }
  else if ( NumEntries < TableSize )
  {
    do
      LOBYTE(TableSize) = RtlContractHashTable(HashTable);
    while ( (_BYTE)TableSize && NumEntries < HashTable->TableSize );
  }
  return TableSize;
}
