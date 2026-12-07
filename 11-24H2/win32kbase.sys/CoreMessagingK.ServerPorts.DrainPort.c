/*
 * XREFs of ?DrainPort@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@@Z
 * Callers:
 *     ?CreateAlpcPort@ServerPorts@CoreMessagingK@@CAJQEAXPEAU_UNICODE_STRING@@PEAUServerPortInfo@2@@Z
 *     ?OpenConnection@ServerPorts@CoreMessagingK@@SAJDPEBUtagMsgRoutingInfo@@PEAPEAX@Z
 *     ?PortSignaledCallback@ServerPorts@CoreMessagingK@@CAXPEAX00@Z
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?HandleClientDisconnect@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAUClientPortInfo@2@@Z
 *     ?HandleConnectionRequest@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAU_PORT_MESSAGE@@@Z
 *     __security_check_cookie
 */

void __fastcall CoreMessagingK::ServerPorts::DrainPort(HANDLE *a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  struct CoreMessagingK::ClientPortInfo **v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  _ALPC_CONTEXT_ATTR *MessageAttribute; // rax
  ULONG_PTR RequiredBufferSize; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BufferLength; // [rsp+48h] [rbp-B8h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+50h] [rbp-B0h] BYREF
  _PORT_MESSAGE ConnectionRequest; // [rsp+80h] [rbp-80h] BYREF

  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        BufferLength = 512LL;
        RequiredBufferSize = 40LL;
        v2 = AlpcInitializeMessageAttribute(0x20000000u, &Buffer, 0x28uLL, &RequiredBufferSize);
        if ( v2 < 0 )
        {
          CoreMessagingK::Runtime::BugCheck(1537, v2, 0LL);
        }
        v3 = ZwAlpcSendWaitReceivePort(a1[1], 0, 0LL, 0LL, &ConnectionRequest, &BufferLength, &Buffer, 0LL);
        if ( v3 != STATUS_BUFFER_TOO_SMALL )
        {
          break;
        }
LABEL_15:
        MessageAttribute = (_ALPC_CONTEXT_ATTR *)AlpcGetMessageAttribute(&Buffer, 0x20000000u);
        ZwAlpcCancelMessage(a1[1], 0, MessageAttribute);
      }
    }
    while ( v3 == STATUS_PORT_DISCONNECTED || v3 == STATUS_PORT_CLOSED || v3 == STATUS_MESSAGE_LOST );
    if ( v3 )
    {
      break;
    }
    if ( LOBYTE(ConnectionRequest.u2.ZeroInit) == 5 || LOBYTE(ConnectionRequest.u2.ZeroInit) == 6 )
    {
      v4 = (struct CoreMessagingK::ClientPortInfo **)AlpcGetMessageAttribute(&Buffer, 0x20000000u);
      CoreMessagingK::ServerPorts::HandleClientDisconnect((struct CoreMessagingK::ServerPortInfo *)a1, *v4, v5, v6);
    }
    else if ( LOBYTE(ConnectionRequest.u2.ZeroInit) == 10 )
    {
      CoreMessagingK::ServerPorts::HandleConnectionRequest(
        (struct CoreMessagingK::ServerPortInfo *)a1,
        &ConnectionRequest);
    }
    else if ( (ConnectionRequest.u2.s2.Type & 0x2000) != 0 )
    {
      goto LABEL_15;
    }
  }
  if ( v3 != STATUS_TIMEOUT )
  {
    CoreMessagingK::Runtime::BugCheck(1538, v3, 0LL);
  }
}
