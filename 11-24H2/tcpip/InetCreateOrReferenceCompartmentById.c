/*
 * XREFs of InetCreateOrReferenceCompartmentById @ 0x1401B47DC
 * Callers:
 *     TcpNlClientAddCompartment @ 0x140155E40 (TcpNlClientAddCompartment.c)
 *     UdpNlClientAddCompartment @ 0x140159140 (UdpNlClientAddCompartment.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x140096050 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140096100 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC588 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1400CDCD0 (RtlAcquireScalableWriteLock.c)
 *     InetDeleteCompartment @ 0x1401B4920 (InetDeleteCompartment.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetCreateOrReferenceCompartmentById(__int64 a1, unsigned int a2)
{
  int v3; // esi
  volatile signed __int32 *CompartmentUnderLock; // rbx
  char v6; // bp
  unsigned int *Pool2; // rax
  unsigned int *v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  v12 = 0;
  v11 = 0;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)a1, &v12, &v11);
  CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 1);
  RtlReleaseScalableReadLock(a1, v12, v11);
  if ( !CompartmentUnderLock )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v6 = 0;
    Pool2 = (unsigned int *)ExAllocatePool2(64LL, 40LL, 1866690121LL);
    v8 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = a2;
      Pool2[1] = 1;
      v3 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD))(a1 + 336))(Pool2 + 8, a2);
      if ( v3 >= 0 )
      {
        RtlAcquireScalableWriteLock(a1, &LockHandle);
        if ( InetGetCompartmentUnderLock(a1, a2, 1) )
        {
          v6 = 1;
        }
        else
        {
          RtlInsertEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 2),
            (int)*v8,
            0LL);
          if ( *v8 == 1 )
            *(_QWORD *)(a1 + 328) = v8;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v6 )
          InetDeleteCompartment(a1, v8);
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v3;
}
