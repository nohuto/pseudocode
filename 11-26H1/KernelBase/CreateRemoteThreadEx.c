/*
 * XREFs of CreateRemoteThreadEx @ 0x1800CCC90
 * Callers:
 *     CreateRemoteThread @ 0x18018CA60 (CreateRemoteThread.c)
 *     CreateThread @ 0x18018CAB0 (CreateThread.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     BasepConvertWin32AttributeList @ 0x1800CD4CC (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x1800CF170 (GetModuleHandleA.c)
 *     DbgPrint_0 @ 0x1801308D0 (DbgPrint_0.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateRemoteThreadEx(
        HANDLE hProcess,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        SIZE_T dwStackSize,
        LPTHREAD_START_ROUTINE lpStartAddress,
        LPVOID lpParameter,
        DWORD dwCreationFlags,
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        LPDWORD lpThreadId)
{
  int v10; // edx
  _OBJECT_ATTRIBUTES *v11; // r12
  __int64 v12; // rax
  char v13; // r14
  char v14; // bl
  NTSTATUS InformationActivationContext; // eax
  int v16; // ebx
  char v17; // si
  ULONG v18; // edx
  SIZE_T MaximumStackSize; // rcx
  SIZE_T StackSize; // r8
  HMODULE ModuleHandleA; // rax
  FARPROC CsrCreateRemoteThread; // rax
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  int v26; // eax
  NTSTATUS InformationProcess; // esi
  NTSTATUS v28; // ecx
  HANDLE ThreadHandle; // [rsp+F8h] [rbp-610h] BYREF
  unsigned int v30; // [rsp+100h] [rbp-608h] BYREF
  HANDLE TargetHandle; // [rsp+108h] [rbp-600h] BYREF
  ULONG v32; // [rsp+110h] [rbp-5F8h] BYREF
  PVOID Context[2]; // [rsp+118h] [rbp-5F0h] BYREF
  PTEB Teb; // [rsp+128h] [rbp-5E0h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+130h] [rbp-5D8h] BYREF
  ULONG SuspendCount; // [rsp+138h] [rbp-5D0h] BYREF
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+140h] [rbp-5C8h] BYREF
  SIZE_T v38; // [rsp+148h] [rbp-5C0h]
  PVOID Argument; // [rsp+150h] [rbp-5B8h]
  LPDWORD v40; // [rsp+158h] [rbp-5B0h]
  __int128 v41; // [rsp+160h] [rbp-5A8h] BYREF
  _BYTE v42[48]; // [rsp+170h] [rbp-598h] BYREF
  _OWORD ProcessInformation[3]; // [rsp+1A0h] [rbp-568h] BYREF
  _BYTE v44[32]; // [rsp+1D0h] [rbp-538h] BYREF
  int v45; // [rsp+1F0h] [rbp-518h]
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+210h] [rbp-4F8h] BYREF
  __int64 v47; // [rsp+238h] [rbp-4D0h]
  __int64 v48; // [rsp+240h] [rbp-4C8h]
  PTEB *p_Teb; // [rsp+248h] [rbp-4C0h]
  __int64 v50; // [rsp+250h] [rbp-4B8h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v38 = dwStackSize;
  Argument = lpParameter;
  v40 = lpThreadId;
  *(_OWORD *)Context = 0LL;
  Stack = 0LL;
  v30 = 0;
  v41 = 0LL;
  memset_0(&AttributeList, 0, 0x4A8uLL);
  ThreadHandle = 0LL;
  TargetHandle = 0LL;
  memset(v42, 0, 44);
  SuspendCount = 0;
  memset_0(v44, 0, 0x40uLL);
  memset(ProcessInformation, 0, 44);
  Teb = 0LL;
  v32 = 0;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v28 = -1073741811;
    goto LABEL_74;
  }
  if ( lpThreadAttributes )
  {
    *(_DWORD *)v42 = 48;
    *(_QWORD *)&v42[8] = 0LL;
    *(_DWORD *)&v42[24] = lpThreadAttributes->bInheritHandle ? 2 : 0;
    *(_QWORD *)&v42[16] = 0LL;
    *(_OWORD *)&v42[32] = (unsigned __int64)lpThreadAttributes->lpSecurityDescriptor;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v42);
    v11 = (_OBJECT_ATTRIBUTES *)v42;
  }
  else
  {
    v11 = 0LL;
  }
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v41;
  v47 = 65540LL;
  v48 = 8LL;
  v50 = 0LL;
  p_Teb = &Teb;
  v12 = 2LL;
  v30 = 2;
  if ( lpAttributeList )
  {
    LOBYTE(v10) = 1;
    v26 = BasepConvertWin32AttributeList(
            (_DWORD)lpAttributeList,
            v10,
            (unsigned int)&v32,
            0,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)&AttributeList,
            (__int64)&v30);
    if ( v26 < 0 )
    {
      v28 = v26;
      goto LABEL_74;
    }
    v12 = v30;
  }
  v13 = 0;
  AttributeList.TotalLength = (32 * v12) | 8;
  TargetHandle = 0LL;
  v14 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    if ( NtDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           hProcess,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &TargetHandle,
           0x402u,
           0,
           0) >= 0 )
      hProcess = TargetHandle;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess < 0
      || *(HANDLE *)&ProcessInformation[2] == NtCurrentTeb()->ClientId.UniqueProcess
      || (v14 = 0,
          InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v44, 0x40u, 0LL),
          InformationProcess < 0)
      || (unsigned int)(v45 - 2) <= 1 )
    {
      if ( InformationProcess >= 0 )
        goto LABEL_6;
    }
    else
    {
      InformationProcess = -1073741823;
    }
    if ( TargetHandle )
      NtClose(TargetHandle);
    v28 = InformationProcess;
LABEL_74:
    BaseSetLastNTError(v28);
    return 0LL;
  }
LABEL_6:
  if ( v14 )
  {
    InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, Context, 0x10uLL, 0LL);
    v16 = InformationActivationContext;
    if ( InformationActivationContext < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        InformationActivationContext);
      goto LABEL_41;
    }
    if ( byte_1803B3E64 || NtCurrentTeb()->SubProcessTag || Context[0] && ((__int64)Context[1] & 1) == 0 )
    {
      v17 = 1;
      goto LABEL_14;
    }
  }
  v17 = 0;
  if ( (dwCreationFlags & 4) != 0 )
  {
LABEL_14:
    v18 = 1;
    goto LABEL_15;
  }
  v18 = 0;
LABEL_15:
  v32 = v18;
  MaximumStackSize = 0LL;
  StackSize = v38;
  if ( (dwCreationFlags & 0x10000) != 0 )
  {
    MaximumStackSize = v38;
    StackSize = 0LL;
  }
  v16 = NtCreateThreadEx(
          &ThreadHandle,
          0x1FFFFFu,
          v11,
          hProcess,
          StartRoutine,
          Argument,
          v18,
          0LL,
          StackSize,
          MaximumStackSize,
          &AttributeList);
  if ( v16 < 0 )
    goto LABEL_41;
  if ( !v17 )
    goto LABEL_19;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context[0] && ((__int64)Context[1] & 1) == 0 )
  {
    StartRoutine = 0LL;
    v23 = RtlAllocateActivationContextStack(&Stack);
    v16 = v23;
    if ( v23 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        v23);
      goto LABEL_41;
    }
    Teb->ActivationContextStackPointer = Stack;
    v24 = RtlActivateActivationContextEx(1u, Teb, Context[0], (PULONG_PTR)&StartRoutine);
    v16 = v24;
    if ( v24 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        v24);
      goto LABEL_41;
    }
    v13 = 1;
  }
  if ( !byte_1803B3E64
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        (CsrCreateRemoteThread = GetProcAddress(ModuleHandleA, "CsrCreateRemoteThread")) == 0LL)
    || (v16 = ((__int64 (__fastcall *)(HANDLE, __int128 *))CsrCreateRemoteThread)(ThreadHandle, &v41), v16 >= 0) )
  {
LABEL_19:
    if ( v40 )
      *v40 = DWORD2(v41);
    if ( v17 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_41:
  if ( Context[0] )
    RtlReleaseActivationContext(Context[0]);
  if ( TargetHandle )
    NtClose(TargetHandle);
  if ( v16 >= 0 )
    return ThreadHandle;
  if ( v13 && Context[0] )
    RtlReleaseActivationContext(Context[0]);
  if ( Stack )
    RtlFreeActivationContextStack(Stack);
  if ( ThreadHandle )
  {
    NtTerminateThread(ThreadHandle, v16);
    NtClose(ThreadHandle);
  }
  BaseSetLastNTError(v16);
  return 0LL;
}
