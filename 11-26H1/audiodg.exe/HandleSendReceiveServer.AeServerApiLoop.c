/*
 * XREFs of ?AeServerApiLoop@HandleSendReceiveServer@@AEAAJXZ
 * Callers:
 *     ?AeServerApiProc@HandleSendReceiveServer@@CAKPEAX@Z
 * Callees:
 *     ?AeServerProcessClientRequest@HandleSendReceiveServer@@AEAAJPEAU_AE_API_MSG@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@PEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

NTSTATUS __fastcall HandleSendReceiveServer::AeServerApiLoop(HandleSendReceiveServer *this)
{
  NTSTATUS result; // eax
  _PORT_MESSAGE *p_ReceiveMessage; // rdi
  BOOLEAN AcceptConnection; // cl
  void *v5; // rcx
  NTSTATUS v6; // eax
  void *v7; // r9
  void *v8; // rcx
  ULONG_PTR BufferLength; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE PortHandle; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR RequiredBufferSize; // [rsp+60h] [rbp-A0h] BYREF
  _PORT_MESSAGE ReceiveMessage; // [rsp+68h] [rbp-98h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+F0h] [rbp-10h] BYREF

  BufferLength = 0LL;
  memset(&ReceiveMessage, 0, 48);
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  PortHandle = 0LL;
  RequiredBufferSize = 0LL;
  result = AlpcInitializeMessageAttribute(0x30000000u, &Buffer, 0x40uLL, &RequiredBufferSize);
  if ( result >= 0 )
  {
    AlpcGetMessageAttribute(&Buffer, 0x20000000u);
    p_ReceiveMessage = 0LL;
    memset_0(&PortAttributes, 0, sizeof(PortAttributes));
    PortAttributes.MaxMessageLength = 48LL;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 12, 1, 1) )
          {
            return 0;
          }
          v5 = (void *)*((_QWORD *)this + 1);
          BufferLength = 48LL;
          v6 = NtAlpcSendWaitReceivePort(
                 v5,
                 0x10000u,
                 p_ReceiveMessage,
                 0LL,
                 &ReceiveMessage,
                 &BufferLength,
                 &Buffer,
                 (PLARGE_INTEGER)&HandleSendReceiveServer::AeServerApiThreadTimeout);
          if ( v6 >= 0 )
          {
            break;
          }
LABEL_6:
          p_ReceiveMessage = 0LL;
        }
      }
      while ( v6 == STATUS_TIMEOUT );
      if ( LOBYTE(ReceiveMessage.u2.ZeroInit) != 1 )
      {
        if ( LOBYTE(ReceiveMessage.u2.ZeroInit) != 3 )
        {
          if ( LOBYTE(ReceiveMessage.u2.ZeroInit) == 5 )
          {
            v8 = (void *)*((_QWORD *)this + 3);
            if ( v8 )
            {
              NtClose(v8);
              *((_QWORD *)this + 3) = 0LL;
            }
            _InterlockedExchange((volatile __int32 *)this + 12, 1);
          }
          else
          {
            AcceptConnection = LOBYTE(ReceiveMessage.u2.s2.Type) - 10;
            if ( LOBYTE(ReceiveMessage.u2.ZeroInit) == 10 )
            {
              PortAttributes.Flags = 0;
              PortAttributes.DupObjectTypes = 0;
              if ( ReceiveMessage.ClientId.UniqueProcess <= (HANDLE)0xFFFFFFFFLL
                && LODWORD(ReceiveMessage.DoNotUseThisField) == *((_DWORD *)this + 4) )
              {
                AcceptConnection = 1;
                PortAttributes.Flags = 0x80000;
                PortAttributes.DupObjectTypes = 16;
              }
              NtAlpcAcceptConnectPort(
                &PortHandle,
                *((HANDLE *)this + 1),
                0,
                0LL,
                &PortAttributes,
                0LL,
                &ReceiveMessage,
                &Buffer,
                AcceptConnection);
              *((_QWORD *)this + 3) = PortHandle;
              *((_BYTE *)this + 52) = 1;
            }
          }
        }
        goto LABEL_6;
      }
      HandleSendReceiveServer::AeServerProcessClientRequest(this, (struct _AE_API_MSG *)&ReceiveMessage, &Buffer, v7);
      p_ReceiveMessage = &ReceiveMessage;
    }
  }
  return result;
}
