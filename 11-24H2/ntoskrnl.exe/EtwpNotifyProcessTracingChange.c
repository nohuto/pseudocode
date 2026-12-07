/*
 * XREFs of EtwpNotifyProcessTracingChange
 * Callers:
 *     EtwpUpdateProcessTracingCallback
 * Callees:
 *     ZwClose
 *     ZwOpenProcess
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall EtwpNotifyProcessTracingChange(void *a1)
{
  NTSTATUS updated; // ebx
  CLIENT_ID ClientId; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE ProcessHandle; // [rsp+90h] [rbp+10h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ProcessHandle = 0LL;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ClientId.UniqueProcess = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  updated = ZwOpenProcess(&ProcessHandle, 0, &ObjectAttributes, &ClientId);
  if ( updated >= 0 )
  {
    updated = ZwUpdateWnfStateData(&WNF_ETW_UMGL_TRACING_CHANGE, 0LL, 0, 0LL, (PCSID)ProcessHandle, 0, 0);
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  return (unsigned int)updated;
}
