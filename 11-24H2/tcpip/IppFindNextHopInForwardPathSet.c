/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x140018598
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x140181CD0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1400E8F00 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppForwardingTagConstraintMatch @ 0x1400E9BE0 (IppForwardingTagConstraintMatch.c)
 *     IppDereferenceForwardPath @ 0x14012AF20 (IppDereferenceForwardPath.c)
 *     IppReferenceForwardPath @ 0x140179E28 (IppReferenceForwardPath.c)
 *     IppRefreshForwardPathUnderLock @ 0x140179E8C (IppRefreshForwardPathUnderLock.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(
        __int64 a1,
        const void *a2,
        const void *a3,
        int a4,
        unsigned int a5,
        char a6,
        int a7)
{
  __int64 v7; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rdi
  __int64 NextHopFromForwardPathUnderLock; // r13
  __int64 v11; // rax
  unsigned int v14; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v16; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rsi
  __int64 v18; // r8
  const void *Signature; // rcx
  bool v20; // zf
  __int64 v22; // r9
  int v23; // edx
  _DWORD *v24; // rcx
  char v25; // al
  _LIST_ENTRY *Blink; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY *v27; // rdx
  size_t Size; // [rsp+30h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE *HashTable; // [rsp+38h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF

  v7 = a1 + 1280;
  Context.Signature = 0LL;
  v9 = 0LL;
  NextHopFromForwardPathUnderLock = 0LL;
  v11 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
  if ( a2 )
    v14 = RtlCompute37Hash(v14, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v7);
  HashTable = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 344);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 344), v14 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 344), &Context) )
  {
    v17 = i;
    if ( !i )
      break;
    Size = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(i[2].Linkage.Blink, a3, Size) )
      continue;
    Signature = (const void *)v17[2].Signature;
    if ( Signature )
    {
      if ( !a2 )
        continue;
      v20 = memcmp(Signature, a2, Size) == 0;
    }
    else
    {
      v20 = a2 == 0LL;
    }
    if ( v20 && a7 == LODWORD(v17[3].Linkage.Flink) && ((LODWORD(v17[2].Linkage.Flink) ^ a4) & 0xFFFFFFF) == 0 )
    {
      LOBYTE(v18) = a6;
      if ( (unsigned __int8)IppForwardingTagConstraintMatch(a5, HIDWORD(v17[3].Linkage.Flink), v18) )
      {
        if ( *(_DWORD *)(a1 + 20) == LODWORD(v17[4].Linkage.Flink) )
        {
          NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v17);
        }
        else
        {
          IppReferenceForwardPath(v17);
          v9 = v17;
        }
        break;
      }
    }
  }
  LOBYTE(v16) = 0;
  RtlReleaseScalableReadLock(v7, 0LL, v16);
  if ( v9 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
    v23 = 0;
    if ( *(int *)(v7 + 8) >= 0 )
    {
      v24 = (_DWORD *)(v7 + 64);
      do
      {
        while ( *v24 )
          ;
        ++v23;
        v24 += 16;
      }
      while ( v23 <= *(_DWORD *)(v7 + 8) );
    }
    if ( *(_DWORD *)(a1 + 20) == LODWORD(v9[4].Linkage.Flink)
      || (LOBYTE(v22) = a6, (unsigned __int8)IppRefreshForwardPathUnderLock(a1, v9, a5, v22)) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v9);
    }
    else
    {
      v25 = v9[4].Signature;
      if ( (v25 & 1) != 0 )
      {
        LOBYTE(v9[4].Signature) = v25 & 0xFE;
        Blink = v9[1].Linkage.Blink;
        if ( (_LIST_ENTRY **)Blink->Blink != &v9[1].Linkage.Blink
          || (v27 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)v9[1].Signature,
              *v27 != (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v9[1].Linkage.Blink) )
        {
          __fastfail(3u);
        }
        *v27 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Blink;
        Blink->Blink = (_LIST_ENTRY *)v27;
        RtlRemoveEntryHashTable(HashTable, v9, 0LL);
        RtlRestructureHashTable(HashTable, 128);
        IppDereferenceForwardPath(v9);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    IppDereferenceForwardPath(v9);
  }
  return NextHopFromForwardPathUnderLock;
}
