/*
 * XREFs of InetDereferenceCompartmentById @ 0x1401B499C
 * Callers:
 *     TcpNlClientDeleteCompartment @ 0x140155E60 (TcpNlClientDeleteCompartment.c)
 *     UdpNlClientDeleteCompartment @ 0x140159160 (UdpNlClientDeleteCompartment.c)
 * Callees:
 *     InetGetCompartmentUnderLock @ 0x1400BC588 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     InetDeleteCompartment @ 0x1401B4920 (InetDeleteCompartment.c)
 */

void __fastcall InetDereferenceCompartmentById(__int64 a1, int a2)
{
  volatile signed __int32 *CompartmentUnderLock; // rax
  char v5; // si
  volatile signed __int32 *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1, &LockHandle);
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0);
  v5 = 0;
  v6 = CompartmentUnderLock;
  if ( _InterlockedExchangeAdd(CompartmentUnderLock + 1, 0xFFFFFFFF) == 1 )
  {
    v5 = 1;
    if ( *CompartmentUnderLock == 1 )
      *(_QWORD *)(a1 + 328) = 0LL;
    RtlRemoveEntryHashTable(
      *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(CompartmentUnderLock + 2),
      0LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
    InetDeleteCompartment(a1, v6);
}
