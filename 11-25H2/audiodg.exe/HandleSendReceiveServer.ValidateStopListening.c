/*
 * XREFs of ?ValidateStopListening@HandleSendReceiveServer@@AEAAJAEBQEAU_AE_API_MSG@@@Z
 * Callers:
 *     ?AeServerProcessClientRequest@HandleSendReceiveServer@@AEAAJPEAU_AE_API_MSG@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@PEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall HandleSendReceiveServer::ValidateStopListening(HandleSendReceiveServer *this, PPORT_MESSAGE *a2)
{
  _PORT_MESSAGE *v2; // r8
  void *v4; // rdx
  NTSTATUS v6; // ecx
  DWORD ProcessId; // edi
  DWORD CurrentProcessId; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ProcessHandle; // [rsp+90h] [rbp+20h] BYREF

  v2 = *a2;
  memset(&ObjectAttributes.Length + 1, 0, 44);
  v4 = (void *)*((_QWORD *)this + 1);
  ProcessHandle = 0LL;
  ObjectAttributes.Length = 48;
  v6 = NtAlpcOpenSenderProcess(&ProcessHandle, v4, v2, 0, 0x80000000, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    ProcessId = GetProcessId(ProcessHandle);
    CurrentProcessId = GetCurrentProcessId();
    NtClose(ProcessHandle);
    v6 = ProcessId != CurrentProcessId ? 0xC0000001 : 0;
    if ( CurrentProcessId == ProcessId )
    {
      v6 = NtAlpcSendWaitReceivePort(*((HANDLE *)this + 1), 0x10000u, *a2, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( v6 >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)this + 12, 1);
      }
    }
  }
  return (unsigned int)v6;
}
