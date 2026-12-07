/*
 * XREFs of SshpAlpcSendMessage
 * Callers:
 *     SshpAlpcOpenGracePeriodWorker
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     ZwAlpcSendWaitReceivePort
 */

NTSTATUS __fastcall SshpAlpcSendMessage(__int64 a1, int a2, unsigned int a3, const void *a4, char a5)
{
  HANDLE v5; // rbx
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BufferLength; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE SendMessageW[48]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+80h] [rbp-80h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES ReceiveMessageAttributes; // [rsp+90h] [rbp-70h] BYREF

  v5 = PortHandle;
  if ( PortHandle )
  {
    *(_OWORD *)&SendMessageW[32] = 0LL;
    *(_DWORD *)&SendMessageW[40] = a2;
    memset(SendMessageW, 0, 32);
    v10 = 0LL;
    *(_DWORD *)SendMessageW = 3670032;
    memmove(&v10, a4, a3);
    if ( a5 )
    {
      memset_0(&ReceiveMessageAttributes, 0, 0xA0uLL);
      BufferLength = 56LL;
      Timeout.QuadPart = -10000000LL;
      return ZwAlpcSendWaitReceivePort(
               v5,
               0x20000u,
               (PPORT_MESSAGE)SendMessageW,
               0LL,
               (PPORT_MESSAGE)SendMessageW,
               &BufferLength,
               &ReceiveMessageAttributes,
               &Timeout);
    }
    else
    {
      return ZwAlpcSendWaitReceivePort(v5, 0x10000u, (PPORT_MESSAGE)SendMessageW, 0LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
