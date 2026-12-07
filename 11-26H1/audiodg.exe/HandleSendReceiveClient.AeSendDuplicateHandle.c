/*
 * XREFs of ?AeSendDuplicateHandle@HandleSendReceiveClient@@AEAAJPEAXPEAU_AE_API_MSG@@K0@Z
 * Callers:
 *     ?SendHandle@HandleSendReceiveClient@@AEAAJW4AE_MSG_TYPE@@PEAX@Z
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall HandleSendReceiveClient::AeSendDuplicateHandle(
        HandleSendReceiveClient *this,
        void *a2,
        _PORT_MESSAGE *a3,
        __int64 a4,
        void *a5)
{
  NTSTATUS result; // eax
  _QWORD *MessageAttribute; // rax
  ULONG_PTR BufferLength; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR v10; // [rsp+48h] [rbp-40h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer; // [rsp+50h] [rbp-38h] BYREF

  BufferLength = 0LL;
  v10 = 0LL;
  result = AlpcInitializeMessageAttribute(0x10000000u, &Buffer, 0x20uLL, &v10);
  if ( result >= 0 )
  {
    MessageAttribute = AlpcGetMessageAttribute(&Buffer, 0x10000000u);
    if ( MessageAttribute )
    {
      Buffer.ValidAttributes = 0x10000000;
      MessageAttribute[1] = a5;
      *(_DWORD *)MessageAttribute = 0;
      *((_DWORD *)MessageAttribute + 5) = 1048578;
      BufferLength = 48LL;
      result = NtAlpcSendWaitReceivePort(a2, 0x20000u, a3, &Buffer, a3, &BufferLength, 0LL, 0LL);
      if ( result >= 0 && (a3[1].u2.ZeroInit & 0x80000000) != 0 )
      {
        return a3[1].u2.ZeroInit;
      }
    }
    else
    {
      result = STATUS_INVALID_HANDLE;
      a3[1].u2.ZeroInit = -1073741816;
    }
  }
  return result;
}
