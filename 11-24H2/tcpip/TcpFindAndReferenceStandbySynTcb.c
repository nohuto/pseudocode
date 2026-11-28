/*
 * XREFs of TcpFindAndReferenceStandbySynTcb @ 0x1400BCDAC
 * Callers:
 *     TcpResumeConnectionOnListener @ 0x1400BCD24 (TcpResumeConnectionOnListener.c)
 * Callees:
 *     TcpGetAndWriteLockPartition @ 0x1400BCEEC (TcpGetAndWriteLockPartition.c)
 */

volatile signed __int64 *__fastcall TcpFindAndReferenceStandbySynTcb(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v2; // esi
  __int64 v3; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  volatile signed __int64 *p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(_DWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&Context, 0, sizeof(Context));
  v3 = TcpGetAndWriteLockPartition(v1, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v3 + 8) + 80LL), v1, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v3 + 8) + 80LL), &Context) )
  {
    if ( !i )
    {
      p_Blink = 0LL;
      goto LABEL_4;
    }
    p_Blink = (volatile signed __int64 *)&i[-1].Linkage.Blink;
    if ( LODWORD(i[2].Linkage.Flink) == v2 )
      break;
  }
  if ( _InterlockedIncrement64(p_Blink + 1) <= 1 )
    __fastfail(0xEu);
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return p_Blink;
}
