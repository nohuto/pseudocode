/*
 * XREFs of ReadFileEx @ 0x1800CF3C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800CFAFC (BasepFreeActivationContextActivationBlock.c)
 */

BOOL __stdcall ReadFileEx(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  LPOVERLAPPED_COMPLETION_ROUTINE v5; // rbp
  void (__cdecl *v6)(PVOID, PIO_STATUS_BLOCK, ULONG); // r14
  void (__stdcall *v7)(DWORD, DWORD, LPOVERLAPPED); // rdi
  NTSTATUS InformationActivationContext; // eax
  NTSTATUS v13; // esi
  unsigned int File; // ebx
  void (__stdcall *Heap)(DWORD, DWORD, LPOVERLAPPED); // rax
  HANDLE handle[2]; // [rsp+50h] [rbp-58h] BYREF

  v5 = lpCompletionRoutine;
  v6 = BasepIoCompletionSimple;
  v7 = 0LL;
  lpCompletionRoutine = (LPOVERLAPPED_COMPLETION_ROUTINE)lpOverlapped->Pointer;
  if ( !v5 )
    goto LABEL_12;
  *(_OWORD *)handle = 0LL;
  InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, handle, 0x10uLL, 0LL);
  v13 = InformationActivationContext;
  if ( InformationActivationContext < 0 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s - Failure getting active activation context; ntstatus %08lx\n",
      "BasepAllocateActivationContextActivationBlock",
      InformationActivationContext);
  }
  else
  {
    if ( ((__int64)handle[1] & 1) != 0 )
    {
      RtlReleaseActivationContext(handle[0]);
      handle[0] = 0LL;
    }
    if ( handle[0] )
    {
      Heap = (void (__stdcall *)(DWORD, DWORD, LPOVERLAPPED))RtlAllocateHeap(
                                                               NtCurrentPeb()->ProcessHeap,
                                                               KernelBaseGlobalData,
                                                               0x20uLL);
      v7 = Heap;
      if ( !Heap )
      {
        v13 = -1073741801;
        goto LABEL_7;
      }
      *(_DWORD *)Heap = 0;
      *((HANDLE *)Heap + 3) = handle[0];
      handle[0] = 0LL;
      *((_QWORD *)Heap + 1) = v5;
      *((_QWORD *)Heap + 2) = lpOverlapped;
    }
    v13 = 0;
  }
LABEL_7:
  if ( handle[0] )
    RtlReleaseActivationContext(handle[0]);
  if ( v13 < 0 )
  {
    BaseSetLastNTError(v13);
    return 0;
  }
  if ( v7 )
  {
    v6 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
    v5 = v7;
  }
LABEL_12:
  File = NtReadFile(
           hFile,
           0LL,
           v6,
           v5,
           (PIO_STATUS_BLOCK)lpOverlapped,
           lpBuffer,
           nNumberOfBytesToRead,
           (PLARGE_INTEGER)&lpCompletionRoutine,
           0LL);
  if ( File >> 30 != 3 )
    return 1;
  if ( v7 )
    BasepFreeActivationContextActivationBlock(v7);
  BaseSetLastNTError(File);
  return 0;
}
