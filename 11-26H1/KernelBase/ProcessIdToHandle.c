/*
 * XREFs of ProcessIdToHandle @ 0x1801282C8
 * Callers:
 *     DebugActiveProcess @ 0x180100840 (DebugActiveProcess.c)
 *     DebugActiveProcessStop @ 0x1801281C0 (DebugActiveProcessStop.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HANDLE __fastcall ProcessIdToHandle(int a1)
{
  HANDLE ProcessId; // rax
  int v2; // eax
  _CLIENT_ID ClientId; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+18h] BYREF

  ProcessHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  ClientId = 0LL;
  if ( a1 == -1 )
    ProcessId = CsrGetProcessId();
  else
    ProcessId = (HANDLE)a1;
  ClientId.UniqueProcess = ProcessId;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenProcess(&ProcessHandle, 0xC3Au, &ObjectAttributes, &ClientId);
  if ( v2 >= 0 )
    return ProcessHandle;
  BaseSetLastNTError(v2);
  return 0LL;
}
