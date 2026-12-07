/*
 * XREFs of RtlpWow64SuspendProcess
 * Callers:
 *     RtlWow64ChangeProcessState
 *     RtlWow64SuspendProcess
 * Callees:
 *     __security_check_cookie
 *     NtChangeProcessState
 *     NtClose
 *     NtWaitForSingleObject
 *     RtlIsCurrentProcess
 *     RtlpCreateUserThreadEx
 *     RtlWow64GetSharedInfoProcess
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 *     ZwQueryObject
 *     ZwSuspendProcess
 */

__int64 __fastcall RtlpWow64SuspendProcess(HANDLE ProcessHandle, HANDLE ProcessStateChangeHandle, unsigned __int8 a3)
{
  __int64 v3; // r15
  HANDLE v5; // rdi
  int SharedInfoProcess; // ebx
  __int64 v8; // rbx
  BOOLEAN IsCurrentProcess; // al
  __int64 v10; // rcx
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG Options; // [rsp+30h] [rbp-D0h]
  _BYTE v16[8]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE TargetHandle; // [rsp+70h] [rbp-90h] BYREF
  _OWORD ThreadInformation[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v20; // [rsp+98h] [rbp-68h]
  int v21; // [rsp+A0h] [rbp-60h]
  _OWORD v22[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-38h]
  _OWORD ObjectInformation[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v25; // [rsp+100h] [rbp+0h]

  v3 = a3;
  v20 = 0LL;
  v21 = 0;
  v25 = 0LL;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  v16[0] = 0;
  v5 = 0LL;
  v23 = 0LL;
  memset(ObjectInformation, 0, sizeof(ObjectInformation));
  Handle = 0LL;
  TargetHandle = 0LL;
  memset(v22, 0, sizeof(v22));
  SharedInfoProcess = RtlWow64GetSharedInfoProcess(ProcessHandle, v16, v22);
  if ( SharedInfoProcess >= 0 )
  {
    if ( v16[0] && (BYTE4(v22[0]) & 2) != 0 )
    {
      SharedInfoProcess = ZwQueryObject(ProcessHandle, ObjectBasicInformation, ObjectInformation, 0x38u, 0LL);
      if ( SharedInfoProcess >= 0 )
      {
        if ( (WORD2(ObjectInformation[0]) & 0x800) != 0 )
        {
          if ( !ProcessStateChangeHandle
            || (SharedInfoProcess = ZwDuplicateObject(
                                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                      ProcessStateChangeHandle,
                                      ProcessHandle,
                                      &TargetHandle,
                                      0,
                                      0,
                                      2u),
                SharedInfoProcess >= 0) )
          {
            v8 = (__int64)TargetHandle;
            IsCurrentProcess = RtlIsCurrentProcess(ProcessHandle);
            v10 = v8 | 1;
            if ( IsCurrentProcess )
            {
              v10 = v8;
            }
            v11 = RtlpCreateUserThreadEx(
                    ProcessHandle,
                    0LL,
                    102,
                    0,
                    0LL,
                    0LL,
                    Options,
                    RtlpWow64SuspendLocalProcess,
                    (PVOID)(v3 | v10),
                    &Handle,
                    0LL);
            v5 = Handle;
            SharedInfoProcess = v11;
            if ( v11 >= 0 )
            {
              NtWaitForSingleObject(Handle, 0, 0LL);
              ZwQueryInformationThread(v5, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
              SharedInfoProcess = ThreadInformation[0];
            }
          }
        }
        else
        {
          SharedInfoProcess = -1073741790;
        }
      }
    }
    else
    {
      if ( ProcessStateChangeHandle )
      {
        LODWORD(ReturnLength) = 0;
        v12 = NtChangeProcessState(
                ProcessStateChangeHandle,
                ProcessHandle,
                ProcessStateChangeSuspend,
                0LL,
                (SIZE_T)ReturnLength,
                0);
      }
      else
      {
        v12 = ZwSuspendProcess(ProcessHandle);
      }
      SharedInfoProcess = v12;
    }
  }
  if ( TargetHandle )
  {
    ZwDuplicateObject(ProcessHandle, TargetHandle, 0LL, 0LL, 0, 0, 3u);
  }
  if ( v5 )
  {
    NtClose(v5);
  }
  return (unsigned int)SharedInfoProcess;
}
