/*
 * XREFs of RtlpWow64SuspendThread
 * Callers:
 *     RtlWow64ChangeThreadState
 *     RtlWow64SuspendThread
 * Callees:
 *     __security_check_cookie
 *     NtChangeThreadState
 *     NtClose
 *     NtOpenProcess
 *     NtQueryInformationProcess
 *     NtSuspendThread
 *     NtWaitForSingleObject
 *     RtlpCreateUserThreadEx
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 *     ZwQueryObject
 *     ZwReadVirtualMemory
 *     ZwResumeThread
 */

__int64 __fastcall RtlpWow64SuspendThread(
        HANDLE ThreadHandle,
        HANDLE ThreadStateChangeHandle,
        PULONG PreviousSuspendCount)
{
  NTSTATUS VirtualMemory; // ebx
  void *UniqueProcess; // rcx
  HANDLE v8; // rdi
  int v9; // edi
  void *v11; // rcx
  ACCESS_MASK DesiredAccess[2]; // [rsp+20h] [rbp-E0h]
  ULONG Options; // [rsp+30h] [rbp-D0h]
  HANDLE ProcessHandle; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE TargetHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE SourceHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  _CLIENT_ID v18; // [rsp+80h] [rbp-80h]
  __int128 ThreadInformation; // [rsp+90h] [rbp-70h] BYREF
  _CLIENT_ID ClientId; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-50h]
  int v22; // [rsp+B8h] [rbp-48h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v24[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v25; // [rsp+110h] [rbp+10h]
  int v26; // [rsp+118h] [rbp+18h]
  _OWORD Buffer[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v28; // [rsp+140h] [rbp+40h]
  _OWORD ObjectInformation[3]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v30; // [rsp+178h] [rbp+78h]

  ProcessHandle = 0LL;
  SourceHandle = 0LL;
  Handle = 0LL;
  v25 = 0LL;
  memset(v24, 0, sizeof(v24));
  v26 = 0;
  v30 = 0LL;
  memset(ObjectInformation, 0, sizeof(ObjectInformation));
  v28 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset(Buffer, 0, sizeof(Buffer));
  v21 = 0LL;
  v22 = 0;
  ThreadInformation = 0LL;
  TargetHandle = 0LL;
  ClientId = 0LL;
  VirtualMemory = ZwDuplicateObject(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    ThreadHandle,
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    &TargetHandle,
                    0x800u,
                    0,
                    0);
  if ( VirtualMemory < 0 )
  {
    goto LABEL_15;
  }
  VirtualMemory = ZwQueryInformationThread(TargetHandle, ThreadBasicInformation, &ThreadInformation, 0x30u, 0LL);
  NtClose(TargetHandle);
  if ( VirtualMemory < 0 )
  {
    goto LABEL_15;
  }
  UniqueProcess = NtCurrentTeb()->ClientId.UniqueProcess;
  v18 = ClientId;
  if ( ClientId.UniqueProcess == UniqueProcess )
  {
    ProcessHandle = (HANDLE)-1LL;
  }
  else
  {
    ObjectAttributes.Length = 48;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    VirtualMemory = NtOpenProcess(&ProcessHandle, 0x452u, &ObjectAttributes, &ClientId);
  }
  if ( VirtualMemory < 0 )
  {
    goto LABEL_15;
  }
  if ( *(_OWORD *)&v18 == *(_OWORD *)&NtCurrentTeb()->ClientId )
  {
    goto LABEL_11;
  }
  v8 = ProcessHandle;
  TargetHandle = 0LL;
  VirtualMemory = NtQueryInformationProcess(ProcessHandle, ProcessWow64Information, &TargetHandle, 8u, 0LL);
  if ( VirtualMemory < 0 )
  {
    goto LABEL_15;
  }
  if ( !TargetHandle )
  {
    goto LABEL_11;
  }
  VirtualMemory = ZwReadVirtualMemory(v8, (char *)TargetHandle + 1168, Buffer, 0x28uLL, 0LL);
  if ( VirtualMemory < 0 )
  {
    goto LABEL_15;
  }
  if ( (BYTE4(Buffer[0]) & 2) == 0 )
  {
LABEL_11:
    v9 = 0;
LABEL_12:
    if ( ThreadStateChangeHandle )
    {
      DesiredAccess[0] = 0;
      VirtualMemory = NtChangeThreadState(
                        ThreadStateChangeHandle,
                        ThreadHandle,
                        ThreadStateChangeSuspend,
                        0LL,
                        *(SIZE_T *)DesiredAccess,
                        0);
      if ( v9 )
      {
        ZwResumeThread(ThreadHandle, 0LL);
      }
    }
    else if ( !v9 )
    {
      VirtualMemory = NtSuspendThread(ThreadHandle, PreviousSuspendCount);
    }
    goto LABEL_15;
  }
  VirtualMemory = ZwQueryObject(ThreadHandle, ObjectBasicInformation, ObjectInformation, 0x38u, 0LL);
  if ( VirtualMemory < 0 )
  {
    goto LABEL_15;
  }
  if ( (BYTE4(ObjectInformation[0]) & 2) == 0 )
  {
    VirtualMemory = STATUS_ACCESS_DENIED;
    goto LABEL_15;
  }
  VirtualMemory = ZwDuplicateObject(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    ThreadHandle,
                    ProcessHandle,
                    &SourceHandle,
                    0x10080Au,
                    0,
                    0);
  if ( VirtualMemory >= 0 )
  {
    v9 = 1;
    v11 = SourceHandle;
    if ( v18.UniqueProcess != NtCurrentTeb()->ClientId.UniqueProcess )
    {
      v11 = (void *)((unsigned __int64)SourceHandle | 1);
    }
    VirtualMemory = RtlpCreateUserThreadEx(
                      ProcessHandle,
                      0LL,
                      102,
                      0,
                      0LL,
                      0LL,
                      Options,
                      RtlpWow64SuspendThreadWorker,
                      v11,
                      &Handle,
                      0LL);
    if ( VirtualMemory >= 0 )
    {
      NtWaitForSingleObject(Handle, 0, 0LL);
      ZwQueryInformationThread(Handle, ThreadBasicInformation, v24, 0x30u, 0LL);
      VirtualMemory = v24[0];
      if ( SLODWORD(v24[0]) >= 0 )
      {
        if ( PreviousSuspendCount )
        {
          *PreviousSuspendCount = v24[0];
        }
        VirtualMemory = 0;
        goto LABEL_12;
      }
    }
  }
LABEL_15:
  if ( SourceHandle )
  {
    ZwDuplicateObject(ProcessHandle, SourceHandle, 0LL, 0LL, 0, 0, 3u);
  }
  if ( ProcessHandle )
  {
    NtClose(ProcessHandle);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return (unsigned int)VirtualMemory;
}
