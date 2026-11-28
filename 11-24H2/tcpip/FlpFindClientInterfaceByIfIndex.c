/*
 * XREFs of FlpFindClientInterfaceByIfIndex @ 0x14019B2F4
 * Callers:
 *     FlpFindClientInterfaceInIfList @ 0x14019B48C (FlpFindClientInterfaceInIfList.c)
 *     FlFlsProviderInjectPackets @ 0x1401A1070 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpFindClientInterfaceByIfIndex(__int64 a1, unsigned int a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbp
  struct _NDIS_RW_LOCK_EX *v5; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 248);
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
    v7 = i - 1;
    if ( LODWORD(i[3].Linkage.Flink) == a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v7[2]);
      break;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
  return v7;
}
