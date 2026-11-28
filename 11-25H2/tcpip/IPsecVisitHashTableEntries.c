/*
 * XREFs of IPsecVisitHashTableEntries @ 0x14026A264
 * Callers:
 *     IPSecShutDownSaStoreModule @ 0x14026A6C0 (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpHashtableIteratorGetNext @ 0x1400EFDF0 (WfpHashtableIteratorGetNext.c)
 *     WfpHashtableIteratorCreate @ 0x140108528 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x140108E28 (WfpHashtableIteratorDestroy.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IPsecVisitHashTableEntries(void (*a1)(void), _DWORD *a2)
{
  _BYTE v4[56]; // [rsp+20h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  memset(v4, 0, 48);
  WfpHashtableIteratorCreate(&gIPsecMasterHashTable, (__int64)v4);
  while ( WfpHashtableIteratorGetNext((__int64)v4, &v5) )
  {
    if ( *a2 == (gIPsecHashEntryBitMask & v5->Signature) )
      a1();
  }
  WfpHashtableIteratorDestroy((__int64)v4);
}
