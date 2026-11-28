/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x14000DFE0
 * Callers:
 *     IppFindOrCreateNeighbor @ 0x14000CF5C (IppFindOrCreateNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1401208C8 (IppSetAllNeighborParametersHelper.c)
 *     IppCreateSubInterfaceSplitList @ 0x140131098 (IppCreateSubInterfaceSplitList.c)
 *     Ipv6pHandleRouterSolicitation @ 0x140195B68 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14000E304 (IppCreateNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(__int64 *a1, _LIST_ENTRY *a2, const void *a3, int a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  int v9; // ebp
  _LIST_ENTRY **v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rbx
  signed __int64 v15; // rax
  _LIST_ENTRY **result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v18; // [rsp+98h] [rbp+20h]

  v4 = *a1;
  v6 = a1[43];
  Context.Signature = 0LL;
  v9 = 1;
  if ( a4 != 2 )
    v9 = a4;
  v10 = 0LL;
  v18 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6LL);
  v11 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v18);
  v12 = RtlCompute37Hash(v11, a1 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v6);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 16), v12, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == a1
        && (!a2 || p_Blink[2] == a2)
        && !memcmp(p_Blink + 21, a3, v18)
        && (!v10 || *((_DWORD *)p_Blink + 7) > *((_DWORD *)v10 + 7)) )
      {
        v10 = p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 16), &Context);
    }
    while ( NextEntryHashTable );
    if ( v10 )
    {
      v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 12, 2uLL) + 2;
      if ( v15 - 2 < 1 )
        __fastfail(0xEu);
      if ( (v15 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v15 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)&v10[1][19].Blink + 1);
        _InterlockedDecrement((volatile signed __int32 *)&v10[1][21].Blink[5].Blink);
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
        return v10;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
  if ( v10 )
    return v10;
  if ( v9 == 3 && (*(_DWORD *)(a1[6] + 28) & 2) == 0 )
    return 0LL;
  result = (_LIST_ENTRY **)IppCreateNeighbor(a1);
  if ( result )
    return (_LIST_ENTRY **)IppInitializeNeighbor(result);
  return result;
}
