/*
 * XREFs of WfpHashtableDestroy @ 0x140125070
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x14015EF3C (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x14015EFEC (AleShutdownMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140163394 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x140163510 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140163764 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x140163CB8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x140166098 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1401661C0 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x140167738 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14018C7BC (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x14018C82C (IPsecShutdown2STunnelInterfaceTable.c)
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPsecInitMasterHashTable @ 0x14026A1C4 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateShutdown @ 0x14026C1F8 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x140282950 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1402833FC (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall WfpHashtableDestroy(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        void (__fastcall *a2)(_RTL_DYNAMIC_HASH_TABLE_ENTRY **))
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rax
  __int128 HashTablea; // [rsp+20h] [rbp-30h] BYREF
  __int128 Enumerator_8; // [rsp+30h] [rbp-20h]
  __int128 Enumerator_24; // [rsp+40h] [rbp-10h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // [rsp+60h] [rbp+10h] BYREF

  v8 = 0LL;
  HashTablea = 0LL;
  Enumerator_8 = 0LL;
  Enumerator_24 = 0LL;
  RtlInitEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
    v8 = v4;
    if ( !v4 )
      break;
    RtlRemoveEntryHashTable(HashTable, v4, 0LL);
    if ( a2 )
      a2(&v8);
  }
  RtlEndEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  RtlDeleteHashTable(HashTable);
}
