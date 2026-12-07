/*
 * XREFs of NtReplyPort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtReplyPort(HANDLE PortHandle, PPORT_MESSAGE ReplyMessage)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v5; // ebx
  __int64 v7[6]; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+60h] [rbp-18h]
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF

  memset_0(v7, 0, 0x40uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
  if ( v5 >= 0 )
  {
    v8 = 0;
    v7[0] = (__int64)Object;
    if ( (*((_DWORD *)Object + 104) & 0x2000) != 0 )
    {
      v5 = AlpcpReplyLegacySynchronousRequest(v7, (unsigned __int64)ReplyMessage, KeGetCurrentThread()->PreviousMode);
    }
    else
    {
      v8 = 65537;
      v5 = AlpcpSendMessage((__int64)v7, (__m256i *)ReplyMessage, 0LL, KeGetCurrentThread()->PreviousMode);
      if ( v5 == STATUS_REQUEST_CANCELED )
      {
        v5 = STATUS_PORT_DISCONNECTED;
      }
    }
    ObfDereferenceObject(Object);
  }
  KeLeaveCriticalRegion();
  return v5;
}
