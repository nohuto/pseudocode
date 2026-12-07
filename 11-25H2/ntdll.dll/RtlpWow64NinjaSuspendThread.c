/*
 * XREFs of RtlpWow64NinjaSuspendThread
 * Callers:
 *     RtlpWow64ChangeThreadStateSuspend
 *     RtlWow64SuspendThread
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtWaitForSingleObject
 *     RtlpCreateUserThreadEx
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 *     ZwQueryObject
 */

__int64 __fastcall RtlpWow64NinjaSuspendThread(HANDLE ProcessHandle, HANDLE SourceHandle, void **a3, _DWORD *a4)
{
  HANDLE v8; // rdi
  NTSTATUS Object; // ebx
  void *v10; // rdx
  NTSTATUS v11; // eax
  ULONG Options; // [rsp+30h] [rbp-89h]
  HANDLE Handle; // [rsp+60h] [rbp-59h] BYREF
  HANDLE TargetHandle; // [rsp+68h] [rbp-51h] BYREF
  _OWORD ThreadInformation[2]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v17; // [rsp+90h] [rbp-29h]
  int v18; // [rsp+98h] [rbp-21h]
  _OWORD ObjectInformation[3]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v20; // [rsp+D0h] [rbp+17h]

  TargetHandle = 0LL;
  v17 = 0LL;
  v18 = 0;
  v8 = 0LL;
  v20 = 0LL;
  Handle = 0LL;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  memset(ObjectInformation, 0, sizeof(ObjectInformation));
  Object = ZwQueryObject(SourceHandle, ObjectBasicInformation, ObjectInformation, 0x38u, 0LL);
  if ( Object >= 0 )
  {
    if ( (BYTE4(ObjectInformation[0]) & 2) != 0 )
    {
      Object = ZwDuplicateObject(
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 SourceHandle,
                 ProcessHandle,
                 &TargetHandle,
                 0x10080Au,
                 0,
                 0);
      if ( Object >= 0 )
      {
        v10 = (void *)((unsigned __int64)TargetHandle | 1);
        if ( *a3 == NtCurrentTeb()->ClientId.UniqueProcess )
        {
          v10 = TargetHandle;
        }
        v11 = RtlpCreateUserThreadEx(
                ProcessHandle,
                0LL,
                102,
                0,
                0LL,
                0LL,
                Options,
                RtlpWow64SuspendThreadWorker,
                v10,
                &Handle,
                0LL);
        v8 = Handle;
        Object = v11;
        if ( v11 >= 0 )
        {
          NtWaitForSingleObject(Handle, 0, 0LL);
          ZwQueryInformationThread(v8, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
          Object = ThreadInformation[0];
          if ( SLODWORD(ThreadInformation[0]) >= 0 )
          {
            if ( a4 )
            {
              *a4 = ThreadInformation[0];
            }
            Object = 0;
          }
        }
      }
    }
    else
    {
      Object = STATUS_ACCESS_DENIED;
    }
  }
  if ( TargetHandle )
  {
    ZwDuplicateObject(ProcessHandle, TargetHandle, 0LL, 0LL, 0, 0, 3u);
  }
  if ( v8 )
  {
    NtClose(v8);
  }
  return (unsigned int)Object;
}
