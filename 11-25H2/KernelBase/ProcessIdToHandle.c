/*
 * XREFs of ProcessIdToHandle @ 0x18018BB44
 * Callers:
 *     DebugActiveProcess @ 0x18018BA40 (DebugActiveProcess.c)
 *     DebugActiveProcessStop @ 0x18018BAD0 (DebugActiveProcessStop.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HANDLE __fastcall ProcessIdToHandle(int a1)
{
  __int64 v1; // rbx
  HANDLE ProcessId; // rax
  int v3; // eax
  _CLIENT_ID ClientId; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+18h] BYREF

  v1 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ProcessHandle = 0LL;
  if ( a1 == -1 )
    ProcessId = CsrGetProcessId();
  else
    ProcessId = (HANDLE)a1;
  ClientId.UniqueProcess = ProcessId;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenProcess(&ProcessHandle, 0xC3Au, &ObjectAttributes, &ClientId);
  if ( v3 >= 0 )
    return ProcessHandle;
  BaseSetLastNTError(v3);
  return (HANDLE)v1;
}
