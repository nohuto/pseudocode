/*
 * XREFs of RtlCreateProcessReflection
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtCreateSection
 *     NtQueryInformationProcess
 *     NtUnmapViewOfSection
 *     NtWaitForMultipleObjects
 *     NtWaitForSingleObject
 *     RtlpCreateUserThreadEx
 *     RtlpProcessReflectionStartup
 *     ZwAllocateVirtualMemory
 *     ZwCreateEvent
 *     ZwDuplicateObject
 *     ZwFreeVirtualMemory
 *     ZwMapViewOfSection
 *     ZwQuerySystemTime
 *     ZwSetEvent
 */

NTSTATUS RtlCreateProcessReflection(
        HANDLE ProcessHandle,
        ULONG Flags,
        PVOID StartRoutine,
        PVOID StartContext,
        HANDLE EventHandle,
        PPROCESS_REFLECTION_INFORMATION ReflectionInformation)
{
  int v11; // ebx
  _QWORD *v12; // rcx
  ULONG_PTR v13; // rax
  PVOID v14; // rax
  _OWORD *v15; // rax
  _OWORD *v16; // rcx
  HANDLE v17; // rcx
  NTSTATUS v18; // eax
  int FileHandle; // [rsp+38h] [rbp-89h]
  PVOID ThreadParameter; // [rsp+68h] [rbp-59h] BYREF
  PVOID v21; // [rsp+70h] [rbp-51h] BYREF
  ULONG_PTR CommitSize; // [rsp+78h] [rbp-49h] BYREF
  HANDLE v23; // [rsp+80h] [rbp-41h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp-39h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp-31h] BYREF
  PVOID v26; // [rsp+98h] [rbp-29h] BYREF
  HANDLE SectionHandle; // [rsp+A0h] [rbp-21h] BYREF
  HANDLE SourceHandle; // [rsp+A8h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp-11h] BYREF
  ULONG_PTR ViewSize; // [rsp+B8h] [rbp-9h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+C0h] [rbp-1h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+C8h] [rbp+7h] BYREF
  LARGE_INTEGER v33; // [rsp+D0h] [rbp+Fh] BYREF
  HANDLE Handles[2]; // [rsp+D8h] [rbp+17h] BYREF

  RegionSize = 4096LL;
  Handle = 0LL;
  v21 = 0LL;
  BaseAddress = 0LL;
  ThreadParameter = 0LL;
  CommitSize = 0LL;
  SectionHandle = 0LL;
  MaximumSize.QuadPart = 0LL;
  ViewSize = 0LL;
  v26 = 0LL;
  SystemTime.QuadPart = 0LL;
  v33.QuadPart = 0LL;
  SourceHandle = 0LL;
  v23 = 0LL;
  ZwQuerySystemTime(&SystemTime);
  if ( (Flags & 0xFFFFFFE1) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (Flags & 8) != 0 && StartRoutine )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  if ( ReflectionInformation )
  {
    *(_OWORD *)&ReflectionInformation->ReflectionProcessHandle = 0LL;
    ReflectionInformation->ReflectionClientId = 0LL;
  }
  v11 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
  if ( v11 < 0 )
  {
    BaseAddress = 0LL;
    goto LABEL_41;
  }
  NtQueryInformationProcess(
    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
    ProcessImageFileName,
    BaseAddress,
    RegionSize,
    (PULONG)&RegionSize);
  RegionSize = 4096LL;
  ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  CommitSize = 88LL;
  v11 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ThreadParameter, 0LL, &CommitSize, 0x3000u, 4u);
  if ( v11 < 0 )
  {
    ThreadParameter = 0LL;
    goto LABEL_41;
  }
  v12 = ThreadParameter;
  v13 = CommitSize;
  *((_QWORD *)ThreadParameter + 3) = StartContext;
  v12[2] = StartRoutine;
  *v12 = v13;
  *((_DWORD *)v12 + 2) = Flags;
  v12[6] = EventHandle;
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    *((_DWORD *)v12 + 2) = Flags | 0x10;
    v11 = RtlpProcessReflectionStartup((PSIZE_T)ThreadParameter);
    if ( v11 >= 0 && ReflectionInformation )
    {
      ReflectionInformation->ReflectionProcessHandle = (HANDLE)*((_QWORD *)ThreadParameter + 7);
      ReflectionInformation->ReflectionThreadHandle = (HANDLE)*((_QWORD *)ThreadParameter + 8);
      ReflectionInformation->ReflectionClientId.UniqueProcess = (void *)*((_QWORD *)ThreadParameter + 9);
      v14 = ThreadParameter;
LABEL_40:
      ReflectionInformation->ReflectionClientId.UniqueThread = (void *)*((_QWORD *)v14 + 10);
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  MaximumSize.QuadPart = CommitSize;
  v11 = NtCreateSection(&SectionHandle, 6u, 0LL, &MaximumSize, 4u, 0x8000000u, 0LL);
  if ( v11 < 0 )
  {
    goto LABEL_41;
  }
  ViewSize = CommitSize;
  v11 = ZwMapViewOfSection(SectionHandle, ProcessHandle, &v26, 0LL, CommitSize, 0LL, &ViewSize, ViewUnmap, 0, 4u);
  if ( v11 >= 0 )
  {
    v11 = ZwMapViewOfSection(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &v21,
            0LL,
            CommitSize,
            0LL,
            &ViewSize,
            ViewUnmap,
            0,
            4u);
    if ( v11 < 0 )
    {
      v21 = 0LL;
      goto LABEL_41;
    }
    if ( !ReflectionInformation
      || (v11 = ZwCreateEvent(&SourceHandle, 0x1F0003u, 0LL, NotificationEvent, 0), v11 >= 0)
      && (v11 = ZwCreateEvent(&v23, 0x1F0003u, 0LL, NotificationEvent, 0), v11 >= 0)
      && (v11 = ZwDuplicateObject(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  SourceHandle,
                  ProcessHandle,
                  (PHANDLE)ThreadParameter + 4,
                  0x1F0003u,
                  0,
                  2u),
          v11 >= 0)
      && (v11 = ZwDuplicateObject(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  v23,
                  ProcessHandle,
                  (PHANDLE)ThreadParameter + 5,
                  0x1F0003u,
                  0,
                  2u),
          v11 >= 0)
      && (!EventHandle
       || (v11 = ZwDuplicateObject(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   EventHandle,
                   ProcessHandle,
                   (PHANDLE)ThreadParameter + 6,
                   0x1F0003u,
                   0,
                   2u),
           v11 >= 0)) )
    {
      v15 = ThreadParameter;
      v16 = v21;
      *(_OWORD *)v21 = *(_OWORD *)ThreadParameter;
      v16[1] = v15[1];
      v16[2] = v15[2];
      v16[3] = v15[3];
      v16[4] = v15[4];
      *((_QWORD *)v16 + 10) = *((_QWORD *)v15 + 10);
      v11 = RtlpCreateUserThreadEx(
              ProcessHandle,
              0LL,
              2,
              0,
              0LL,
              0LL,
              FileHandle,
              (PUSER_THREAD_START_ROUTINE)RtlpProcessReflectionStartup,
              v26,
              &Handle,
              0LL);
      if ( v11 >= 0 )
      {
        if ( ReflectionInformation )
        {
          Handles[0] = Handle;
          Handles[1] = SourceHandle;
          if ( NtWaitForMultipleObjects(2u, Handles, WaitAny, 0, 0LL) == STATUS_WAIT_1 )
          {
            if ( *((_QWORD *)v21 + 7) )
            {
              if ( ZwDuplicateObject(
                     ProcessHandle,
                     *((HANDLE *)v21 + 7),
                     (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                     &ReflectionInformation->ReflectionProcessHandle,
                     0x1FFFFFu,
                     0,
                     2u) >= 0 )
              {
                v18 = ZwDuplicateObject(
                        ProcessHandle,
                        *((HANDLE *)v21 + 8),
                        (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                        &ReflectionInformation->ReflectionThreadHandle,
                        0x1FFFFFu,
                        0,
                        2u);
                v17 = v23;
                if ( v18 >= 0 )
                {
                  v11 = ZwSetEvent(v23, 0LL);
                  ReflectionInformation->ReflectionClientId.UniqueProcess = (void *)*((_QWORD *)v21 + 9);
                  v14 = v21;
                  goto LABEL_40;
                }
              }
              else
              {
                v17 = v23;
              }
              v11 = ZwSetEvent(v17, 0LL);
              goto LABEL_41;
            }
            NtWaitForSingleObject(Handle, 0, 0LL);
          }
          v11 = -1073741823;
        }
      }
    }
LABEL_41:
    if ( v26 )
    {
      NtUnmapViewOfSection(ProcessHandle, v26);
    }
    goto LABEL_43;
  }
  v26 = 0LL;
LABEL_43:
  if ( v21 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21);
  }
  if ( SectionHandle )
  {
    NtClose(SectionHandle);
  }
  if ( ThreadParameter )
  {
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &ThreadParameter, &CommitSize, 0x8000u);
  }
  if ( SourceHandle )
  {
    NtClose(SourceHandle);
  }
  if ( v23 )
  {
    NtClose(v23);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  ZwQuerySystemTime(&v33);
  return v11;
}
