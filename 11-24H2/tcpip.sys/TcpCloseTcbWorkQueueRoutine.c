/*
 * XREFs of TcpCloseTcbWorkQueueRoutine
 * Callers:
 *     TcpCloseTcb
 * Callees:
 *     __security_check_cookie
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetReleasePort
 *     InetReleaseWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpDereferenceTcb
 *     TcpGetAndWriteLockPartition
 *     TcpRemoveTcbTuple
 */

PVOID __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  int *v3; // rax
  __int64 v4; // rbx
  PVOID result; // rax
  int v6; // ebp
  PKSPIN_LOCK v7; // rsi
  volatile signed __int32 *CompartmentUnderLock; // rbp
  __int64 *v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  __int64 *v12; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v14; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h]
  KIRQL v16[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-44h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v3 = (int *)a1[51];
    v4 = (__int64)(a1 - 87);
    a1 = (_QWORD *)*a1;
    if ( !v3 )
    {
      goto LABEL_4;
    }
    if ( *(_BYTE *)(v4 + 133) )
    {
      v9 = *(__int64 **)(v4 + 32);
      if ( v9 )
      {
        v10 = *v9;
      }
      else
      {
        v10 = 0LL;
      }
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v3);
      InetReleasePort(*CompartmentContext, *(_WORD *)(v4 + 116), v4 + 824, v10);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v4 + 804) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (unk_1402339C6 & 0x10) != 0 )
        {
          LODWORD(v15) = 0;
          goto LABEL_14;
        }
      }
    }
    else if ( *(_BYTE *)(v4 + 130) )
    {
      v6 = *v3;
      v7 = TcpCompartmentSet;
      v16[0] = 0;
      v17 = 0;
      if ( v6 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v17, v16);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v7, v6, 0);
        RtlReleaseScalableReadLock((__int64)v7, v17, v16[0]);
      }
      InetReleaseWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *(_WORD *)(v4 + 116));
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v4 + 804) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (unk_1402339C6 & 0x10) != 0 )
        {
          LODWORD(v15) = 1;
LABEL_14:
          LOWORD(v14) = __ROR2__(*(_WORD *)(v4 + 116), 8);
          LockHandle.LockQueue.Lock = 0LL;
          LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)v4;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&LockHandle,
            v4,
            v14,
            v15,
            0LL);
        }
      }
    }
LABEL_4:
    if ( *(_BYTE *)(v4 + 131) )
    {
      v11 = *(_QWORD *)(v4 + 64);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v12 = TcpGetAndWriteLockPartition(v11, &LockHandle);
      TcpRemoveTcbTuple(v4, (__int64)v12);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    result = TcpDereferenceTcb(v4, a2);
  }
  while ( a1 );
  return result;
}
