/*
 * XREFs of CreateFiberEx @ 0x1800F0210
 * Callers:
 *     CreateFiber @ 0x1800F01E0 (CreateFiber.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800F04B8 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     BaseInitializeFiberContext @ 0x1800F0508 (BaseInitializeFiberContext.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

LPVOID __stdcall CreateFiberEx(
        SIZE_T dwStackCommitSize,
        SIZE_T dwStackReserveSize,
        DWORD dwFlags,
        LPFIBER_START_ROUTINE lpStartAddress,
        LPVOID lpParameter)
{
  int v5; // r12d
  char v6; // si
  __int64 NtdllRtlUserFiberStartAddress; // r14
  int v10; // eax
  unsigned __int64 Heap; // rdi
  int v12; // eax
  __int64 v14; // r8
  PVOID StackAllocationBase; // rax
  ULONG v17; // ecx
  NTSTATUS v18; // eax
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  _INITIAL_TEB InitialTeb; // [rsp+40h] [rbp-30h] BYREF

  Stack = 0LL;
  v5 = (int)lpStartAddress;
  v6 = dwFlags;
  memset(&InitialTeb, 0, sizeof(InitialTeb));
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v17 = 87;
    goto LABEL_9;
  }
  NtdllRtlUserFiberStartAddress = BasepGetNtdllRtlUserFiberStartAddress();
  if ( !NtdllRtlUserFiberStartAddress )
  {
    v17 = 50;
    goto LABEL_9;
  }
  v10 = RtlAllocateActivationContextStack(&Stack);
  if ( v10 < 0 )
  {
    BaseSetLastNTError(v10);
    return 0LL;
  }
  Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
  if ( !Heap )
  {
    RtlFreeActivationContextStack(Stack);
    v17 = 8;
LABEL_9:
    RtlSetLastWin32Error(v17);
    return 0LL;
  }
  v12 = RtlCreateUserStack(
          dwStackCommitSize,
          dwStackReserveSize,
          0LL,
          (unsigned int)PageSize,
          (unsigned int)ReserveAlignment,
          &InitialTeb);
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
    RtlFreeActivationContextStack(Stack);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Heap);
  }
  else
  {
    v20 = 0LL;
    __asm { rdsspq  rax }
    if ( !_RAX || (v18 = RtlCreateUserFiberShadowStack(&InitialTeb, (unsigned int)PageSize, &v20), v18 >= 0) )
    {
      memset_0((void *)(Heap + 48), 0, 0x4D0uLL);
      *(_QWORD *)Heap = lpParameter;
      *(_QWORD *)(Heap + 16) = InitialTeb.StackBase;
      v14 = BasepFiberCookie ^ (__int64)InitialTeb.StackBase;
      *(_QWORD *)(Heap + 24) = InitialTeb.StackLimit;
      StackAllocationBase = InitialTeb.StackAllocationBase;
      *(_QWORD *)(Heap + 8) = -1LL;
      *(_QWORD *)(Heap + 32) = StackAllocationBase;
      *(_QWORD *)(Heap + 1280) = 0LL;
      *(_QWORD *)(Heap + 1296) = 0LL;
      *(_DWORD *)(Heap + 1304) = 0;
      *(_WORD *)(Heap + 1308) = 0;
      *(_QWORD *)(Heap + 1288) = Stack;
      *(_QWORD *)(Heap + 1312) = Heap ^ v14;
      *(_QWORD *)(Heap + 1320) = v20;
      *(_DWORD *)(Heap + 96) = (v6 & 1) != 0 ? 0x100008 : 0;
      BaseInitializeFiberContext(
        Heap + 48,
        (_DWORD)lpParameter,
        v5,
        InitialTeb.StackBase,
        NtdllRtlUserFiberStartAddress);
      return (LPVOID)Heap;
    }
    BaseSetLastNTError(v18);
    RtlFreeActivationContextStack(Stack);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Heap);
    RtlFreeUserStack(InitialTeb.StackAllocationBase);
  }
  return 0LL;
}
