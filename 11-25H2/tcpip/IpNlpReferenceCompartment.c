/*
 * XREFs of IpNlpReferenceCompartment @ 0x1400890C0
 * Callers:
 *     _InetReferenceCompartmentAf @ 0x1400886AC (_InetReferenceCompartmentAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088700 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140089060 (_InetFindAndReferenceCompartmentAf.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IpNlpReferenceCompartment(__int64 **a1)
{
  __int64 *v1; // rsi
  volatile signed __int64 *v3; // rbx
  __int64 v4; // rbp
  int ThreadObjectCompartmentId; // r14d
  KIRQL v6; // r15
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  signed __int32 v11; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  v3 = a1[1];
  v4 = **a1;
  if ( v3 )
  {
    if ( _InterlockedIncrement64(v3 + 4) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    ThreadObjectCompartmentId = *((_DWORD *)a1 + 4);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v6 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v7 = (_QWORD **)(*(_QWORD *)(v4 + 19872)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 19868) - 1)));
    for ( i = *v7; ; i = (_QWORD *)*i )
    {
      if ( i == v7 )
      {
        v3 = 0LL;
        goto LABEL_12;
      }
      v3 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        break;
    }
    if ( _InterlockedIncrement64(v3 + 4) <= 1 )
      __fastfail(0xEu);
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
    KeLowerIrql(v6);
    if ( !v3 )
      return 3221226021LL;
  }
  v9 = *v1;
  if ( a1[1] )
  {
    _InterlockedAdd((volatile signed __int32 *)(v9 + 72LL * *(unsigned __int16 *)(v1[5] + 4) + 556), 2u);
    return 0LL;
  }
  v10 = v9 + 72LL * *(unsigned __int16 *)(v1[5] + 4);
  while ( 1 )
  {
    v11 = *(_DWORD *)(v10 + 556);
    if ( (v11 & 1) != 0 )
      break;
    if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 556), v11 + 2, v11) )
    {
      a1[1] = (__int64 *)v3;
      return 0LL;
    }
  }
  IppDereferenceCompartment((PVOID)v3);
  return 3221226021LL;
}
