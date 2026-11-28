/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x140084E10
 * Callers:
 *     TcpCloseTcb @ 0x140083E50 (TcpCloseTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     InetReleaseWeakReferencePort @ 0x140084FF0 (InetReleaseWeakReferencePort.c)
 *     InetReleasePort @ 0x1400851C4 (InetReleasePort.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400859F8 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     RtlAcquireScalableReadLock @ 0x140096410 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1400964C0 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1400BC948 (InetGetCompartmentUnderLock.c)
 *     TcpGetAndWriteLockPartition @ 0x1400BD2AC (TcpGetAndWriteLockPartition.c)
 *     TcpRemoveTcbTuple @ 0x14014F3D8 (TcpRemoveTcbTuple.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  unsigned int *v2; // rax
  __int64 v3; // rbx
  __int64 result; // rax
  unsigned int v5; // ebp
  PKSPIN_LOCK v6; // rsi
  __int64 CompartmentUnderLock; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  PERESOURCE *CompartmentContext; // rax
  char v11; // [rsp+20h] [rbp-68h]
  char v12; // [rsp+28h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v2 = (unsigned int *)a1[51];
    v3 = (__int64)(a1 - 87);
    a1 = (_QWORD *)*a1;
    if ( !v2 )
      goto LABEL_4;
    if ( *(_BYTE *)(v3 + 133) )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v2);
      InetReleasePort(*CompartmentContext);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v3 + 804) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (byte_1402338A6 & 0x10) != 0 )
        {
          v12 = 0;
          goto LABEL_14;
        }
      }
    }
    else if ( *(_BYTE *)(v3 + 130) )
    {
      v5 = *v2;
      v6 = TcpCompartmentSet;
      if ( *v2 == 1 )
      {
        CompartmentUnderLock = TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v6, v5, 0LL);
        RtlReleaseScalableReadLock(v6, 0LL, 0LL);
      }
      InetReleaseWeakReferencePort(**(_QWORD **)(CompartmentUnderLock + 32), *(unsigned __int16 *)(v3 + 116));
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v3 + 804) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (byte_1402338A6 & 0x10) != 0 )
        {
          v12 = 1;
LABEL_14:
          v11 = __ROR2__(*(_WORD *)(v3 + 116), 8);
          LockHandle.LockQueue.Lock = 0LL;
          LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)v3;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&LockHandle,
            v3,
            v11,
            v12,
            0);
        }
      }
    }
LABEL_4:
    if ( *(_BYTE *)(v3 + 131) )
    {
      v8 = *(_QWORD *)(v3 + 64);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v9 = TcpGetAndWriteLockPartition(v8, &LockHandle);
      TcpRemoveTcbTuple(v3, v9);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    result = TcpDereferenceTcb(v3);
  }
  while ( a1 );
  return result;
}
