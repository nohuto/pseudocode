/*
 * XREFs of FlpFindClientInterfaceByIsolationId @ 0x14019B210
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1400FEC3C (FlpProcessIsolationConfiguration.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C370 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C710 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D45C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlpSetVirtualInterfaceHelper @ 0x14019EF90 (FlpSetVirtualInterfaceHelper.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpFindClientInterfaceByIsolationId(__int64 a1, unsigned int a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbp
  struct _NDIS_RW_LOCK_EX *v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 208);
  *(_WORD *)&LockState.OldIrql = 0;
  v5 = *(struct _NDIS_RW_LOCK_EX **)(a1 + 40);
  LockState.Flags = 0;
  memset(&Context, 0, sizeof(Context));
  NdisAcquireRWLockRead(v5, &LockState, 0);
  for ( i = RtlLookupEntryHashTable(v2, a2 | 0x80000000LL, &Context); ; i = RtlGetNextEntryHashTable(v2, &Context) )
  {
    v7 = 0LL;
    if ( !i )
      break;
    v7 = i;
    if ( HIDWORD(i[4].Linkage.Flink) == a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&i[2]);
      break;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  return v7;
}
