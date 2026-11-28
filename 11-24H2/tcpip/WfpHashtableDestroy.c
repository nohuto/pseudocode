/*
 * XREFs of WfpHashtableDestroy @ 0x140124DD0
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x14015F15C (AleInitMasterHashTable.c)
 *     AleShutdownMasterHashTable @ 0x14015F20C (AleShutdownMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1401635B4 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x140163730 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140163984 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x140163ED8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1401662A8 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1401663D0 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x140167948 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14018C9CC (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x14018CA3C (IPsecShutdown2STunnelInterfaceTable.c)
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPsecInitMasterHashTable @ 0x14026A1C4 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateShutdown @ 0x14026C1F8 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x140282950 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1402833FC (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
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
