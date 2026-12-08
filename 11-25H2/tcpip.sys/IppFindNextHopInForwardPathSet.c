/*
 * XREFs of IppFindNextHopInForwardPathSet
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IpIpsProviderFindNextHop
 *     IppFindNextHopInFwdCacheOrRouteTable
 * Callees:
 *     IppDereferenceForwardPath
 *     IppForwardingTagConstraintMatch
 *     IppGetNextHopFromForwardPathUnderLock
 *     IppReferenceForwardPath
 *     IppRefreshForwardPathUnderLock
 *     memcmp
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     RtlRestructureHashTable
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(
        __int64 a1,
        const void *a2,
        void *a3,
        int a4,
        unsigned int a5,
        char a6,
        int a7)
{
  __int64 v7; // r14
  __int64 v9; // rdi
  __int64 NextHopFromForwardPathUnderLock; // r13
  __int64 v11; // rax
  unsigned int v14; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v16; // rsi
  const void *v17; // rcx
  bool v18; // zf
  int v20; // edx
  _DWORD *v21; // rcx
  char v22; // al
  __int64 v23; // r8
  _QWORD *v24; // rdx
  __int64 v25; // r9
  size_t Size; // [rsp+30h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE *HashTable; // [rsp+38h] [rbp-38h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  KIRQL v30; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+48h] BYREF
  void *Buf2; // [rsp+C0h] [rbp+50h]

  Buf2 = a3;
  v7 = a1 + 1280;
  Context.Signature = 0LL;
  v9 = 0LL;
  v31 = 0;
  NextHopFromForwardPathUnderLock = 0LL;
  v30 = 0;
  v11 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)a3, *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
  if ( a2 )
  {
    v14 = RtlCompute37Hash(v14, (__int64)a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  }
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v7, &v31, &v30);
  HashTable = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 344);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 344), v14 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 344), &Context) )
  {
    v16 = (__int64)i;
    if ( !i )
    {
      break;
    }
    Size = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(i[2].Linkage.Blink, Buf2, Size) )
    {
      continue;
    }
    v17 = *(const void **)(v16 + 64);
    if ( v17 )
    {
      if ( !a2 )
      {
        continue;
      }
      v18 = memcmp(v17, a2, Size) == 0;
    }
    else
    {
      v18 = a2 == 0LL;
    }
    if ( v18
      && a7 == *(_DWORD *)(v16 + 72)
      && ((*(_DWORD *)(v16 + 48) ^ a4) & 0xFFFFFFF) == 0
      && IppForwardingTagConstraintMatch(a5, *(_DWORD *)(v16 + 76), a6) )
    {
      if ( *(_DWORD *)(a1 + 20) == *(_DWORD *)(v16 + 96) )
      {
        NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v16);
      }
      else
      {
        IppReferenceForwardPath(v16);
        v9 = v16;
      }
      break;
    }
  }
  RtlReleaseScalableReadLock(v7, v31, v30);
  if ( v9 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
    v20 = 0;
    if ( *(int *)(v7 + 8) >= 0 )
    {
      v21 = (_DWORD *)(v7 + 64);
      do
      {
        while ( *v21 )
        {
          ;
        }
        ++v20;
        v21 += 16;
      }
      while ( v20 <= *(_DWORD *)(v7 + 8) );
    }
    if ( *(_DWORD *)(a1 + 20) == *(_DWORD *)(v9 + 96) || IppRefreshForwardPathUnderLock(a1, v9, a5, a6) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v9);
    }
    else
    {
      v22 = *(_BYTE *)(v9 + 112);
      if ( (v22 & 1) != 0 )
      {
        *(_BYTE *)(v9 + 112) = v22 & 0xFE;
        v23 = *(_QWORD *)(v9 + 32);
        if ( *(_QWORD *)(v23 + 8) != v9 + 32 || (v24 = *(_QWORD **)(v9 + 40), *v24 != v9 + 32) )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        RtlRemoveEntryHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v9, 0LL);
        RtlRestructureHashTable(HashTable, 110, 90, v25, 0x80u);
        IppDereferenceForwardPath(v9);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    IppDereferenceForwardPath(v9);
  }
  return NextHopFromForwardPathUnderLock;
}
