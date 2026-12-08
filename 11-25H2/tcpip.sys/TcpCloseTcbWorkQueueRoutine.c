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

PVOID __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  int *v2; // rax
  __int64 v3; // rbx
  PVOID result; // rax
  int v5; // ebp
  PKSPIN_LOCK v6; // rsi
  volatile signed __int32 *CompartmentUnderLock; // rbp
  __int64 *v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  __int64 *v11; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v13; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+28h] [rbp-60h]
  KIRQL v15[4]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-44h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  do
  {
    v2 = (int *)a1[51];
    v3 = (__int64)(a1 - 87);
    a1 = (_QWORD *)*a1;
    if ( !v2 )
    {
      goto LABEL_4;
    }
    if ( *(_BYTE *)(v3 + 133) )
    {
      v8 = *(__int64 **)(v3 + 32);
      if ( v8 )
      {
        v9 = *v8;
      }
      else
      {
        v9 = 0LL;
      }
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v2);
      InetReleasePort(*CompartmentContext, *(_WORD *)(v3 + 116), v3 + 824, v9);
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v3 + 804) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (unk_1402338A6 & 0x10) != 0 )
        {
          LODWORD(v14) = 0;
          goto LABEL_14;
        }
      }
    }
    else if ( *(_BYTE *)(v3 + 130) )
    {
      v5 = *v2;
      v6 = TcpCompartmentSet;
      v15[0] = 0;
      v16 = 0;
      if ( v5 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(TcpCompartmentSet, &v16, v15);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v6, v5, 0);
        RtlReleaseScalableReadLock((__int64)v6, v16, v15[0]);
      }
      InetReleaseWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *(_WORD *)(v3 + 116));
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(v3 + 804) < 0) )
      {
        LockHandle.LockQueue = 0LL;
        if ( (unk_1402338A6 & 0x10) != 0 )
        {
          LODWORD(v14) = 1;
LABEL_14:
          LOWORD(v13) = __ROR2__(*(_WORD *)(v3 + 116), 8);
          LockHandle.LockQueue.Lock = 0LL;
          LockHandle.LockQueue.Next = (_KSPIN_LOCK_QUEUE *)v3;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&LockHandle,
            v3,
            v13,
            v14,
            0LL);
        }
      }
    }
LABEL_4:
    if ( *(_BYTE *)(v3 + 131) )
    {
      v10 = *(_QWORD *)(v3 + 64);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v11 = TcpGetAndWriteLockPartition(v10, &LockHandle);
      TcpRemoveTcbTuple(v3, (__int64)v11);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    result = TcpDereferenceTcb(v3);
  }
  while ( a1 );
  return result;
}
