/*
 * XREFs of NtReplyWaitReceivePortEx
 * Callers:
 *     NtListenPort
 *     NtReplyWaitReceivePort
 * Callees:
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReplyWaitReceivePortEx(
        HANDLE PortHandle,
        PVOID *PortContext,
        PPORT_MESSAGE ReplyMessage,
        PPORT_MESSAGE ReceiveMessage,
        PLARGE_INTEGER Timeout)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v11; // rcx
  NTSTATUS v12; // ebx
  PVOID v13; // rdi
  __int64 v14; // r9
  int v17; // eax
  PVOID Object; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]
  PVOID v21; // [rsp+60h] [rbp-38h]
  __int64 v22; // [rsp+68h] [rbp-30h]
  signed __int32 v23[4]; // [rsp+70h] [rbp-28h] BYREF

  memset_0(v19, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)ReceiveMessage & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v11 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ReceiveMessage < 0x7FFFFFFF0000LL )
    {
      v11 = (__int64)ReceiveMessage;
    }
    *(_BYTE *)v11 = *(_BYTE *)v11;
    *(_BYTE *)(v11 + 39) = *(_BYTE *)(v11 + 39);
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v12 >= 0 )
  {
    v13 = Object;
    v19[0] = (__int64)Object;
    v23[0] = 0;
    if ( !ReplyMessage )
    {
      goto LABEL_9;
    }
    if ( (*((_DWORD *)Object + 104) & 0x2000) != 0 )
    {
      v23[0] = 4;
      v21 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
      v17 = AlpcpReplyLegacySynchronousRequest(v19, (unsigned __int64)ReplyMessage, PreviousMode);
    }
    else
    {
      v23[0] = 65541;
      v21 = 0LL;
      v20 = 0LL;
      v22 = 0LL;
      v17 = AlpcpSendMessage((__int64)v19, (__m256i *)ReplyMessage, 0LL, PreviousMode);
    }
    v12 = v17;
    if ( v17 < 0 )
    {
      ObfDereferenceObject(v13);
      if ( v12 == STATUS_REQUEST_CANCELED )
      {
        v12 = STATUS_PORT_DISCONNECTED;
      }
    }
    else
    {
LABEL_9:
      v12 = AlpcpReceiveLegacyMessage(v19, (unsigned __int64)ReceiveMessage, (unsigned __int64)Timeout, PortContext);
      if ( _bittestandreset(v23, 2u) )
      {
        AlpcpSignal((__int64)v19, 0, (v23[0] & 0x400000) != 0, v14);
        if ( v21 )
        {
          ObfDereferenceObject(v21);
        }
      }
      ObfDereferenceObject(v13);
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v12;
}
