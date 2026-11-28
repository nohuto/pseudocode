/*
 * XREFs of WfpDestroyAppSidTable @ 0x140166098
 * Callers:
 *     WfpRemoveVpnAppSidTriggers @ 0x140166664 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpHashtableIteratorGetNext @ 0x1400EFDF0 (WfpHashtableIteratorGetNext.c)
 *     WfpHashtableDestroy @ 0x140125070 (WfpHashtableDestroy.c)
 *     WfpFreeAppSidEntry @ 0x1401662E8 (WfpFreeAppSidEntry.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

unsigned __int64 __fastcall WfpDestroyAppSidTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rbx
  int v3; // edx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v6[8]; // [rsp+58h] [rbp+17h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *v7; // [rsp+A8h] [rbp+67h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+B0h] [rbp+6Fh] BYREF

  v7 = HashTable;
  Entry = 0LL;
  v1 = HashTable;
  memset(Enumerator, 0, sizeof(Enumerator));
  memset(v6, 0, sizeof(v6));
  RtlInitEnumerationHashTable(v1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  Enumerator[0] = v1;
  while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &Entry) )
  {
    v2 = Entry;
    if ( !BYTE4(Entry[2].Linkage.Flink) )
    {
      v2 = Entry;
      if ( SLODWORD(Entry[2].Linkage.Flink) > 0 )
      {
        v3 = globalTriggerCount - LODWORD(Entry[2].Linkage.Flink);
        LODWORD(v6[0]) = 4;
        globalTriggerCount = v3;
        v6[2] = Entry[1].Signature;
        LODWORD(v6[4]) = v3;
        FwppLogVpnEvent(v6);
      }
      v1 = v7;
    }
    RtlRemoveEntryHashTable(v1, v2, 0LL);
    WfpFreeAppSidEntry(v2);
  }
  RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
  WfpHashtableDestroy(v1, 0LL);
  return WfpPoolFree((void **)&v7);
}
