/*
 * XREFs of CreateFiberEx @ 0x180112E10
 * Callers:
 *     CreateFiber @ 0x180112DE0 (CreateFiber.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseInitializeFiberContext @ 0x1800FCD84 (BaseInitializeFiberContext.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1801035BC (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     BasepGetFiberAllocSize @ 0x18018C938 (BasepGetFiberAllocSize.c)
 *     BasepInitializeFiberContextEx @ 0x18018C978 (BasepInitializeFiberContextEx.c)
 */

LPVOID __stdcall CreateFiberEx(
        SIZE_T dwStackCommitSize,
        SIZE_T dwStackReserveSize,
        DWORD dwFlags,
        LPFIBER_START_ROUTINE lpStartAddress,
        LPVOID lpParameter)
{
  char v6; // si
  ULONG v9; // ecx
  FARPROC NtdllRtlUserFiberStartAddress; // r14
  int v12; // eax
  SIZE_T FiberAllocSize; // rax
  unsigned __int64 Heap; // rdi
  int v15; // eax
  NTSTATUS v17; // eax
  unsigned __int64 StackBase; // r8
  __int64 v19; // r8
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  _INITIAL_TEB InitialTeb; // [rsp+40h] [rbp-30h] BYREF

  v21 = 0LL;
  v6 = dwFlags;
  Stack = 0LL;
  memset(&InitialTeb, 0, sizeof(InitialTeb));
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v9 = 87;
LABEL_3:
    RtlSetLastWin32Error(v9);
    return 0LL;
  }
  NtdllRtlUserFiberStartAddress = BasepGetNtdllRtlUserFiberStartAddress();
  if ( !NtdllRtlUserFiberStartAddress )
  {
    v9 = 50;
    goto LABEL_3;
  }
  v12 = RtlAllocateActivationContextStack(&Stack);
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
    return 0LL;
  }
  FiberAllocSize = BasepGetFiberAllocSize();
  Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, FiberAllocSize);
  if ( !Heap )
  {
    RtlFreeActivationContextStack(Stack);
    v9 = 8;
    goto LABEL_3;
  }
  v15 = RtlCreateUserStack(
          dwStackCommitSize,
          dwStackReserveSize,
          0LL,
          (unsigned int)PageSize,
          (unsigned int)ReserveAlignment,
          &InitialTeb);
  if ( v15 < 0 )
  {
    BaseSetLastNTError(v15);
    RtlFreeActivationContextStack(Stack);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Heap);
    return 0LL;
  }
  v21 = 0LL;
  __asm { rdsspq  rax }
  if ( _RAX )
  {
    v17 = RtlCreateUserFiberShadowStack(&InitialTeb, (unsigned int)PageSize, &v21);
    if ( v17 < 0 )
    {
      BaseSetLastNTError(v17);
      RtlFreeActivationContextStack(Stack);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Heap);
      RtlFreeUserStack(InitialTeb.StackAllocationBase);
      return 0LL;
    }
  }
  memset_0((void *)(Heap + 48), 0, 0x4D0uLL);
  *(_QWORD *)Heap = lpParameter;
  StackBase = (unsigned __int64)InitialTeb.StackBase;
  *(_QWORD *)(Heap + 16) = InitialTeb.StackBase;
  v19 = BasepFiberCookie ^ Heap ^ StackBase;
  *(_QWORD *)(Heap + 24) = InitialTeb.StackLimit;
  *(_QWORD *)(Heap + 32) = InitialTeb.StackAllocationBase;
  *(_WORD *)(Heap + 1340) = 0;
  *(_QWORD *)(Heap + 8) = -1LL;
  *(_QWORD *)(Heap + 1312) = 0LL;
  *(_QWORD *)(Heap + 1328) = 0LL;
  *(_DWORD *)(Heap + 1336) = 0;
  *(_QWORD *)(Heap + 1320) = Stack;
  *(_QWORD *)(Heap + 1344) = v19;
  *(_QWORD *)(Heap + 1352) = v21;
  *(_DWORD *)(Heap + 96) = (v6 & 1) != 0 ? 0x100008 : 0;
  BaseInitializeFiberContext(
    Heap + 48,
    (__int64)lpParameter,
    (__int64)lpStartAddress,
    (__int64)InitialTeb.StackBase,
    (__int64)NtdllRtlUserFiberStartAddress);
  BasepInitializeFiberContextEx(Heap);
  return (LPVOID)Heap;
}
