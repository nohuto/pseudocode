/*
 * XREFs of IppFindNeighborUnderNSLock @ 0x14000DE00
 * Callers:
 *     IppFindOrCreateNeighborAtDpc @ 0x14000DD00 (IppFindOrCreateNeighborAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppFindNeighbor @ 0x14004C650 (IppFindNeighbor.c)
 *     IppMorphNeighborAtDpc @ 0x140098710 (IppMorphNeighborAtDpc.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x140120628 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

_LIST_ENTRY **__fastcall IppFindNeighborUnderNSLock(_QWORD *a1, _LIST_ENTRY *a2, const void *a3)
{
  __int64 v4; // rbx
  _LIST_ENTRY **v7; // rdi
  size_t v8; // r13
  unsigned int v9; // eax
  unsigned int v10; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rsi
  signed __int64 v13; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-40h] BYREF

  v4 = a1[43];
  v7 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
  v9 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v8);
  v10 = RtlCompute37Hash(v9, a1 + 1, 4LL) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v4) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), v10, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (_QWORD *)NextEntryHashTable[-2].Signature == a1
        && (!a2 || p_Blink[2] == a2)
        && !memcmp(p_Blink + 21, a3, v8)
        && (!v7 || *((_DWORD *)p_Blink + 7) > *((_DWORD *)v7 + 7)) )
      {
        v7 = p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Context);
    }
    while ( NextEntryHashTable );
    if ( v7 )
    {
      v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)v7 + 12, 2uLL) + 2;
      if ( v13 - 2 < 1 )
        __fastfail(0xEu);
      if ( (v13 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v13 & 1) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)&v7[1][19].Blink + 1);
        _InterlockedDecrement((volatile signed __int32 *)&v7[1][21].Blink[5].Blink);
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 8));
  return v7;
}
