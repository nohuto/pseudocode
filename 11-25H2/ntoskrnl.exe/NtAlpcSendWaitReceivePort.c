/*
 * XREFs of NtAlpcSendWaitReceivePort
 * Callers:
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcSendWaitReceivePort(
        HANDLE PortHandle,
        ULONG Flags,
        PPORT_MESSAGE SendMessageW,
        PALPC_MESSAGE_ATTRIBUTES SendMessageAttributes,
        PPORT_MESSAGE ReceiveMessage,
        PSIZE_T BufferLength,
        PALPC_MESSAGE_ATTRIBUTES ReceiveMessageAttributes,
        PLARGE_INTEGER Timeout)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG v11; // edi
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v13; // ebx
  __int64 v14; // r9
  signed __int32 v16; // esi
  PVOID v17; // rbp
  signed __int32 v18; // esi
  signed __int8 v19; // cf
  volatile signed __int32 *v20; // r13
  char *v21; // rax
  _KEVENT *v22; // rcx
  PVOID Object; // [rsp+50h] [rbp-78h] BYREF
  char *v24; // [rsp+58h] [rbp-70h]
  __int128 v25; // [rsp+60h] [rbp-68h] BYREF
  __int128 v26; // [rsp+70h] [rbp-58h]
  __int128 v27; // [rsp+80h] [rbp-48h]
  __int128 v28; // [rsp+90h] [rbp-38h] BYREF

  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v11 = Flags & 0xFFFF0000;
  --CurrentThread->KernelApcDisable;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v13 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v13 >= 0 )
  {
    if ( (v11 & 0x40000) != 0 )
    {
      v16 = _InterlockedExchangeAdd((volatile signed __int32 *)Object + 101, 1u);
      v17 = Object;
      v18 = v16 + 1;
      if ( !*((_QWORD *)Object + 51) )
      {
        goto LABEL_5;
      }
      v20 = (volatile signed __int32 *)((char *)Object + 352);
      v21 = (char *)KeAbPreAcquire((__int64)Object + 352, 0LL, 0LL);
      v19 = _interlockedbittestandset64(v20, 0LL);
      v24 = v21;
      if ( v19 )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v17 + 44, v21, (__int64)v17 + 352);
        v21 = v24;
      }
      if ( v21 )
      {
        v21[10] = 1;
      }
      v22 = (_KEVENT *)*((_QWORD *)v17 + 51);
      if ( v22 && v18 == v22[1].Header.LockNV )
      {
        KeSetEvent(v22, 0, 0);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v17 + 44);
      }
      KeAbPostRelease((ULONG_PTR)v17 + 352);
    }
    v17 = Object;
LABEL_5:
    if ( (v11 & 0x20000) != 0 )
    {
      if ( SendMessageW && (v11 & 0x10000) == 0 && (v11 & 0x1000000) == 0 )
      {
        if ( ReceiveMessage )
        {
          v13 = AlpcpProcessSynchronousRequest(
                  (char *)v17,
                  v11,
                  (__m256i *)SendMessageW,
                  (int *)SendMessageAttributes,
                  (unsigned __int64)ReceiveMessage,
                  BufferLength,
                  (int *)ReceiveMessageAttributes,
                  Timeout,
                  PreviousMode);
        }
        else
        {
          v13 = STATUS_LPC_RECEIVE_BUFFER_EXPECTED;
        }
        goto LABEL_17;
      }
    }
    else
    {
      *(_QWORD *)&v25 = v17;
      LODWORD(v28) = v11;
      if ( !SendMessageW )
      {
LABEL_7:
        if ( ReceiveMessage )
        {
          v13 = AlpcpReceiveMessage(
                  (__int64)&v25,
                  (unsigned __int64)ReceiveMessage,
                  BufferLength,
                  (int *)ReceiveMessageAttributes,
                  Timeout);
        }
        v19 = _bittestandreset((signed __int32 *)&v28, 2u);
        if ( v19 )
        {
          AlpcpSignal((__int64)&v25, 0, (v28 & 0x400000) != 0, v14);
          if ( (_QWORD)v27 )
          {
            ObfDereferenceObject((PVOID)v27);
          }
        }
        goto LABEL_17;
      }
      if ( (v11 & 0x1000000) == 0 )
      {
        v27 = 0uLL;
        LODWORD(v28) = v11 | 4;
        *((_QWORD *)&v26 + 1) = 0LL;
        v13 = AlpcpSendMessage((__int64)&v25, (__m256i *)SendMessageW, (int *)SendMessageAttributes, PreviousMode);
        if ( v13 >= 0 )
        {
          goto LABEL_7;
        }
LABEL_17:
        ObfDereferenceObject(v17);
        goto LABEL_2;
      }
    }
    v13 = STATUS_INVALID_PARAMETER_2;
    goto LABEL_17;
  }
LABEL_2:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v13;
}
