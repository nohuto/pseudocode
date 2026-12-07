/*
 * XREFs of RtlQueryProcessDebugInformation
 * Callers:
 *     RtlpQueryProcessDebugInformationFromWow64
 *     RtlpQueryProcessDebugInformationRemote
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     AVrfpQueryProcessVerifierOptions
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateThreadEx
 *     NtOpenProcess
 *     NtPowerInformation
 *     NtQueryInformationProcess
 *     NtQuerySystemInformationEx
 *     NtTerminateThread
 *     NtWaitForSingleObject
 *     RtlpChangeQueryDebugBufferTarget
 *     RtlpCopyRemoteDebugInformation
 *     RtlpQueryCriticalSectionOwner
 *     RtlpValidateRemoteDebugInformation
 *     RtlQueryCriticalSectionOwner
 *     RtlQueryProcessBackTraceInformation
 *     RtlQueryProcessHeapInformation
 *     RtlQueryProcessLockInformation
 *     RtlQueryProcessModuleInformation
 *     wcslen
 *     ZwDuplicateObject
 *     ZwQueryInformationThread
 *     ZwReadVirtualMemory
 */

NTSTATUS RtlQueryProcessDebugInformation(HANDLE UniqueProcessId, ULONG Flags, PRTL_DEBUG_INFORMATION Buffer)
{
  NTSTATUS ProcessModuleInformation; // ebx
  HANDLE v7; // r13
  HANDLE TargetProcessId; // rax
  ULONG v9; // r14d
  SIZE_T OffsetFree; // r8
  bool v11; // dl
  void **v12; // rcx
  HANDLE v13; // rax
  struct _TEB *v14; // rcx
  __int64 WowTebOffset; // rax
  _WORD *v16; // rax
  NTSTATUS (__cdecl *v17)(PVOID); // rbx
  int v18; // r12d
  NTSTATUS result; // eax
  HANDLE v20; // r15
  HANDLE TargetProcessHandle; // r14
  size_t v22; // rax
  PVOID ViewBaseTarget; // rax
  NTSTATUS v24; // eax
  HANDLE CriticalSectionHandle; // rcx
  HANDLE *p_SystemInformation; // rbx
  NTSTATUS v27; // eax
  int v28; // edx
  __int16 v29; // cx
  __int64 v30; // r8
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  void *v33; // rsp
  void *v34; // rsp
  HANDLE v35; // r14
  int v36; // eax
  HANDLE ProcessHandle; // [rsp+60h] [rbp+0h] BYREF
  HANDLE OutputBuffer; // [rsp+68h] [rbp+8h] BYREF
  HANDLE ThreadHandle; // [rsp+70h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+78h] [rbp+18h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+80h] [rbp+20h] BYREF
  HANDLE TargetHandle; // [rsp+88h] [rbp+28h] BYREF
  _CLIENT_ID ClientId; // [rsp+90h] [rbp+30h] BYREF
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+A0h] [rbp+40h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp+48h] BYREF
  LARGE_INTEGER Timeout; // [rsp+D8h] [rbp+78h] BYREF
  __int128 v47; // [rsp+E0h] [rbp+80h] BYREF
  NTSTATUS (__stdcall *v48)(HANDLE, PROCESSINFOCLASS, PVOID, ULONG, PULONG); // [rsp+F0h] [rbp+90h]
  __int128 InputBuffer; // [rsp+F8h] [rbp+98h] BYREF
  __int128 v50; // [rsp+108h] [rbp+A8h]
  __int64 v51; // [rsp+118h] [rbp+B8h]
  OBJECT_ATTRIBUTES v52; // [rsp+120h] [rbp+C0h] BYREF
  _OWORD ThreadInformation[2]; // [rsp+150h] [rbp+F0h] BYREF
  __int64 v54; // [rsp+170h] [rbp+110h]
  int v55; // [rsp+178h] [rbp+118h]
  _QWORD ProcessInformation[2]; // [rsp+180h] [rbp+120h] BYREF
  __int128 v57; // [rsp+190h] [rbp+130h]
  __int128 v58; // [rsp+1A0h] [rbp+140h]
  __int128 v59; // [rsp+1B0h] [rbp+150h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1C0h] [rbp+160h] BYREF
  __int64 v61; // [rsp+1E8h] [rbp+188h]
  __int128 v62; // [rsp+1F0h] [rbp+190h]
  __int64 v63; // [rsp+200h] [rbp+1A0h]
  _BYTE Buffera[4]; // [rsp+230h] [rbp+1D0h] BYREF
  int v65; // [rsp+234h] [rbp+1D4h]
  NTSTATUS (__cdecl *v66)(PVOID); // [rsp+270h] [rbp+210h]
  __int128 SystemInformation; // [rsp+360h] [rbp+300h] BYREF
  HANDLE v68; // [rsp+370h] [rbp+310h]

  v54 = 0LL;
  v55 = 0;
  LODWORD(OutputBuffer) = 0;
  StartRoutine = (PUSER_THREAD_START_ROUTINE)RtlpQueryProcessDebugInformationRemote;
  ProcessModuleInformation = 0;
  ProcessHandle = 0LL;
  v48 = 0LL;
  v7 = 0LL;
  TargetProcessId = Buffer->TargetProcessId;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  memset(&ObjectAttributes, 0, 44);
  ClientId = 0LL;
  v47 = 0LL;
  if ( TargetProcessId && TargetProcessId != UniqueProcessId )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = Flags & 0x3FFFFFBE;
  if ( (Flags & 0x3FFFFFBE) != 0 && (Flags & 0x40000000) != 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  Buffer->Flags = Flags;
  OffsetFree = Buffer->OffsetFree;
  Timeout.QuadPart = -600000000LL;
  if ( OffsetFree )
  {
    memset_thunk_772440563353939046(&Buffer[1], 0, OffsetFree - 208);
  }
  Buffer->OffsetFree = 208LL;
  if ( Flags == -2147481600 )
  {
    return RtlpQueryCriticalSectionOwner(UniqueProcessId, (__int64)Buffer);
  }
  v11 = 0;
  if ( !v9 )
  {
    v11 = (Flags & 0x80000000) != 0 && (Flags & 0x41) != 0;
  }
  if ( v11 )
  {
    if ( (Flags & 0x40000000) != 0 )
    {
      v12 = (void **)UniqueProcessId;
    }
    else if ( NtCurrentTeb()->ClientId.UniqueProcess == UniqueProcessId )
    {
      v12 = 0LL;
    }
    else
    {
      memset(&ObjectAttributes.RootDirectory, 0, 20);
      ClientId.UniqueThread = 0LL;
      ObjectAttributes.Length = 48;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ClientId.UniqueProcess = UniqueProcessId;
      if ( NtOpenProcess(&ProcessHandle, PROCESS_ALL_ACCESS, &ObjectAttributes, &ClientId) >= 0 )
      {
        v13 = ProcessHandle;
      }
      else
      {
        v13 = 0LL;
        ProcessHandle = 0LL;
      }
      *(_QWORD *)&v47 = v13;
      v12 = (void **)&v47;
      *((_QWORD *)&v47 + 1) = RtlpQueryReadVirtualMemory;
      v48 = NtQueryInformationProcess;
    }
  }
  else
  {
    v12 = 0LL;
  }
  if ( NtCurrentTeb()->ClientId.UniqueProcess == UniqueProcessId || (Flags & 0x40000000) != 0 || ProcessHandle )
  {
    if ( ((Flags & 0x41) == 0 || (ProcessModuleInformation = RtlQueryProcessModuleInformation(v12, Flags, Buffer)) == 0)
      && ((Flags & 2) == 0 || (ProcessModuleInformation = RtlQueryProcessBackTraceInformation(Buffer)) == 0)
      && ((Flags & 0x20) == 0 || (ProcessModuleInformation = RtlQueryProcessLockInformation(Buffer)) == 0)
      && ((Flags & 0x21C) == 0 || (ProcessModuleInformation = RtlQueryProcessHeapInformation((__int64)Buffer)) == 0)
      && ((Flags & 0x80u) == 0 || (ProcessModuleInformation = AVrfpQueryProcessVerifierOptions(Buffer)) == 0)
      && (Flags & 0xC00) != 0 )
    {
      CriticalSectionHandle = Buffer->CriticalSectionHandle;
      Buffer->CriticalSectionOwnerThread = 0LL;
      ProcessModuleInformation = 0;
      if ( CriticalSectionHandle )
      {
        Buffer->CriticalSectionOwnerThread = RtlQueryCriticalSectionOwner(CriticalSectionHandle, (Flags & 0x800) != 0);
      }
      else
      {
        ProcessModuleInformation = STATUS_INVALID_PARAMETER;
      }
    }
    if ( ProcessHandle )
    {
      NtClose(ProcessHandle);
    }
    return ProcessModuleInformation;
  }
  if ( (Flags & 0x80000000) == 0 && ((Flags - 1024) & 0xFFFFFBFF) == 0 )
  {
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    ClientId.UniqueThread = 0LL;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ClientId.UniqueProcess = UniqueProcessId;
    if ( NtOpenProcess(&ProcessHandle, PROCESS_QUERY_LIMITED_INFORMATION, &ObjectAttributes, &ClientId) < 0 )
    {
LABEL_39:
      ProcessHandle = 0LL;
      goto LABEL_40;
    }
    ThreadHandle = ProcessHandle;
    if ( ProcessHandle != (HANDLE)-1LL )
    {
      goto LABEL_95;
    }
    if ( !NtCurrentTeb()->WowTebOffset )
    {
LABEL_38:
      NtClose(ProcessHandle);
      goto LABEL_39;
    }
    v14 = NtCurrentTeb();
    WowTebOffset = v14->WowTebOffset;
    if ( (int)WowTebOffset < 0 )
    {
      v14 = (struct _TEB *)((char *)v14 + WowTebOffset);
    }
    v16 = (_DWORD)v14 == LODWORD(v14->NtTib.SubSystemTib)
        ? (_WORD *)LODWORD(v14->glDispatchTable[137])
        : v14->TlsSlots[10];
    if ( !v16 || !v16[17] || !v16[16] )
    {
LABEL_95:
      ReturnLength = 20;
      p_SystemInformation = (HANDLE *)&SystemInformation;
      v27 = NtQuerySystemInformationEx(
              SystemSupportedProcessorArchitectures2,
              &ThreadHandle,
              8u,
              &SystemInformation,
              0x14u,
              &ReturnLength);
      if ( v27 == STATUS_BUFFER_TOO_SMALL )
      {
        v31 = ReturnLength + 15LL;
        if ( v31 <= ReturnLength )
        {
          v31 = 0xFFFFFFFFFFFFFF0LL;
        }
        v32 = v31 & 0xFFFFFFFFFFFFFFF0uLL;
        v33 = alloca(v32);
        v34 = alloca(v32);
        p_SystemInformation = &ProcessHandle;
        v27 = NtQuerySystemInformationEx(
                SystemSupportedProcessorArchitectures2,
                &ThreadHandle,
                8u,
                &ProcessHandle,
                ReturnLength,
                &ReturnLength);
      }
      if ( v27 < 0 )
      {
        goto LABEL_38;
      }
      v28 = *(_DWORD *)p_SystemInformation;
      v29 = 0;
      LODWORD(v30) = 0;
      if ( !(unsigned __int16)*(_DWORD *)p_SystemInformation )
      {
        goto LABEL_38;
      }
      do
      {
        if ( (v28 & 0xC0000) == 0x80000 && (v28 & 0x100000) != 0 )
        {
          v29 = v28;
        }
        v30 = (unsigned int)(v30 + 1);
        v28 = *((_DWORD *)p_SystemInformation + v30);
      }
      while ( (_WORD)v28 );
      if ( !v29 )
      {
        goto LABEL_38;
      }
    }
    TargetHandle = 0LL;
    v17 = 0LL;
    if ( ZwDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessHandle,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &TargetHandle,
           0x10u,
           0,
           0) >= 0 )
    {
      v65 = 0;
      memset_thunk_772440563353939046(Buffera, 0, 0x124uLL);
      NumberOfBytesRead = 0LL;
      if ( ZwReadVirtualMemory(TargetHandle, &LdrSystemDllInitBlock, Buffera, 0x128uLL, &NumberOfBytesRead) >= 0
        && NumberOfBytesRead == 296 )
      {
        v17 = v66;
      }
      NtClose(TargetHandle);
      if ( v17 )
      {
        StartRoutine = v17;
        LODWORD(OutputBuffer) = 1;
      }
    }
    goto LABEL_38;
  }
LABEL_40:
  v18 = (int)OutputBuffer;
  ThreadHandle = 0LL;
  result = RtlpChangeQueryDebugBufferTarget((__int64)Buffer, UniqueProcessId, (int)OutputBuffer, &ThreadHandle);
  if ( result < 0 )
  {
    return result;
  }
  v20 = ThreadHandle;
  TargetProcessHandle = ThreadHandle;
  if ( !ThreadHandle )
  {
    TargetProcessHandle = Buffer->TargetProcessHandle;
  }
  ProcessInformation[0] = 64LL;
  v51 = 0LL;
  OutputBuffer = 0LL;
  ProcessInformation[1] = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  InputBuffer = 0LL;
  v50 = 0LL;
  ProcessModuleInformation = NtQueryInformationProcess(
                               TargetProcessHandle,
                               ProcessBasicInformation,
                               ProcessInformation,
                               0x40u,
                               0LL);
  if ( ProcessModuleInformation < 0 )
  {
    goto LABEL_111;
  }
  if ( (BYTE8(v59) & 0x40) != 0 )
  {
    DWORD1(InputBuffer) = 1;
    *((_QWORD *)&InputBuffer + 1) = 0LL;
    *(_QWORD *)&v50 = L"QueryDebugInformation request";
    v22 = 2 * wcslen(L"QueryDebugInformation request");
    if ( v22 >= 0xFFFE )
    {
      LOWORD(v22) = -4;
    }
    WORD4(InputBuffer) = v22;
    WORD5(InputBuffer) = v22 + 2;
    ProcessModuleInformation = NtPowerInformation(0x48u, &InputBuffer, 0x28u, &OutputBuffer, 8u);
    if ( ProcessModuleInformation >= 0 )
    {
      v68 = TargetProcessHandle;
      *(_WORD *)((char *)&SystemInformation + 13) = 0;
      HIBYTE(SystemInformation) = 0;
      *(_QWORD *)&SystemInformation = OutputBuffer;
      DWORD2(SystemInformation) = 3;
      BYTE12(SystemInformation) = 1;
      ProcessModuleInformation = NtPowerInformation(0x2Cu, &SystemInformation, 0x18u, 0LL, 0);
      if ( ProcessModuleInformation >= 0 )
      {
        v7 = OutputBuffer;
      }
      else
      {
        NtClose(OutputBuffer);
      }
    }
    if ( ProcessModuleInformation < 0 )
    {
LABEL_111:
      NtClose(v20);
      return ProcessModuleInformation;
    }
  }
  ViewBaseTarget = Buffer->ViewBaseTarget;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&SystemInformation;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  *(_QWORD *)&v52.Length = 48LL;
  *(_QWORD *)&v52.Attributes = 512LL;
  SystemInformation = 0LL;
  ThreadHandle = 0LL;
  v52.RootDirectory = 0LL;
  v52.ObjectName = 0LL;
  *(_OWORD *)&v52.SecurityDescriptor = 0LL;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.TotalLength = 40LL;
  ProcessModuleInformation = NtCreateThreadEx(
                               &ThreadHandle,
                               0x1FFFFFu,
                               &v52,
                               v20,
                               StartRoutine,
                               ViewBaseTarget,
                               6u,
                               0LL,
                               0LL,
                               0LL,
                               &AttributeList);
  if ( ProcessModuleInformation >= 0 )
  {
    v35 = ThreadHandle;
    v36 = NtWaitForSingleObject(ThreadHandle, 1u, &Timeout);
    ProcessModuleInformation = v36;
    if ( v36 < 0 )
    {
      NtTerminateThread(v35, v36);
    }
    else
    {
      ProcessModuleInformation = ZwQueryInformationThread(v35, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
      if ( ProcessModuleInformation >= 0 )
      {
        ProcessModuleInformation = ThreadInformation[0];
      }
    }
    NtClose(v35);
  }
  NtClose(v20);
  if ( v7 )
  {
    *(_WORD *)((char *)&SystemInformation + 13) = 0;
    HIBYTE(SystemInformation) = 0;
    *(_QWORD *)&SystemInformation = v7;
    DWORD2(SystemInformation) = 3;
    BYTE12(SystemInformation) = 0;
    v68 = 0LL;
    NtPowerInformation(0x2Cu, &SystemInformation, 0x18u, 0LL, 0);
    NtClose(v7);
  }
  if ( ProcessModuleInformation < 0 )
  {
    return ProcessModuleInformation;
  }
  if ( v18 == 1 )
  {
    ProcessModuleInformation = 0;
    Buffer->CriticalSectionOwnerThread = (HANDLE)(unsigned int)_mm_cvtsi128_si32(
                                                                 _mm_srli_si128(
                                                                   *(__m128i *)((char *)&Buffer->CommitSize
                                                                              + Buffer->ViewSize),
                                                                   4));
  }
  else if ( !v18 )
  {
    ProcessModuleInformation = RtlpCopyRemoteDebugInformation((__int64)Buffer);
    if ( ProcessModuleInformation < 0 )
    {
      return ProcessModuleInformation;
    }
  }
  v24 = STATUS_PROCESS_IS_TERMINATING;
  if ( (Flags & 1) != 0 && !Buffer->Modules )
  {
    ProcessModuleInformation = STATUS_PROCESS_IS_TERMINATING;
  }
  if ( (Flags & 0x40) != 0 && !Buffer->Modules )
  {
    return v24;
  }
  if ( ProcessModuleInformation >= 0 )
  {
    return RtlpValidateRemoteDebugInformation(
             (unsigned __int64 *)Buffer,
             Flags,
             (unsigned __int64)&Buffer[1],
             Buffer->OffsetFree - 208);
  }
  return ProcessModuleInformation;
}
