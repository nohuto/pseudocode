/*
 * XREFs of TcpDeleteTcbWithSource @ 0x14010A070
 * Callers:
 *     TcpNlClientTerminateConnection @ 0x140109FF0 (TcpNlClientTerminateConnection.c)
 *     TcpNlClientLocalAddressChange @ 0x14010A020 (TcpNlClientLocalAddressChange.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpSystemAbortTcb @ 0x14010A238 (TcpSystemAbortTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1, char a2, char a3)
{
  bool v3; // cf
  unsigned __int16 v4; // r14
  PRTL_DYNAMIC_HASH_TABLE *v8; // rdi
  PKSPIN_LOCK v9; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v11; // rbx
  _LIST_ENTRY *Blink; // rax
  PKSPIN_LOCK v13; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  v3 = PartitionCount != 0;
  v4 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( v3 )
  {
    v8 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v4);
    v9 = (PKSPIN_LOCK)*v8;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v8)->Flags, &LockHandle);
    while ( *((_DWORD *)v9 + 2) )
      ;
    RtlInitEnumerationHashTable(v8[1], &Enumerator);
    for ( i = RtlEnumerateEntryHashTable(v8[1], &Enumerator); i; i = RtlEnumerateEntryHashTable(v8[1], &Enumerator) )
    {
      v11 = (__int64)&i[-2];
      Blink = i[-1].Linkage.Blink;
      if ( Blink->Flink == a1 && (!a2 || !*(_WORD *)(v11 + 812)) && (!a3 || (BYTE1(Blink[2].Blink) & 2) == 0) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 8)) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        TcpSystemAbortTcb((PKSPIN_LOCK)v11);
        v13 = (PKSPIN_LOCK)*v8;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v8)->Flags, &LockHandle);
        while ( *((_DWORD *)v13 + 2) )
          ;
        TcpDereferenceTcb(v11);
      }
    }
    RtlEndEnumerationHashTable(v8[1], &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = ++v4 < (unsigned __int16)PartitionCount;
  }
}
