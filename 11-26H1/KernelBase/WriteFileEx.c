/*
 * XREFs of WriteFileEx @ 0x1800EF070
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800CFAFC (BasepFreeActivationContextActivationBlock.c)
 */

BOOL __stdcall WriteFileEx(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  LPOVERLAPPED_COMPLETION_ROUTINE v5; // rsi
  void (__cdecl *v6)(PVOID, PIO_STATUS_BLOCK, ULONG); // r15
  void (__stdcall *v7)(DWORD, DWORD, LPOVERLAPPED); // rbx
  NTSTATUS InformationActivationContext; // eax
  int v12; // edi
  void (__stdcall *Heap)(DWORD, DWORD, LPOVERLAPPED); // rax
  HANDLE handle[2]; // [rsp+50h] [rbp-18h] BYREF

  v5 = lpCompletionRoutine;
  v6 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletionSimple;
  v7 = 0LL;
  lpCompletionRoutine = (LPOVERLAPPED_COMPLETION_ROUTINE)lpOverlapped->Pointer;
  if ( !v5 )
    goto LABEL_12;
  *(_OWORD *)handle = 0LL;
  InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, handle, 0x10uLL, 0LL);
  v12 = InformationActivationContext;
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
        v12 = -1073741801;
        goto LABEL_7;
      }
      *(_DWORD *)Heap = 0;
      *((HANDLE *)Heap + 3) = handle[0];
      handle[0] = 0LL;
      *((_QWORD *)Heap + 1) = v5;
      *((_QWORD *)Heap + 2) = lpOverlapped;
    }
    v12 = 0;
  }
LABEL_7:
  if ( handle[0] )
    RtlReleaseActivationContext(handle[0]);
  if ( v12 < 0 )
    goto LABEL_17;
  if ( v7 )
  {
    v6 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
    v5 = v7;
  }
LABEL_12:
  v12 = NtWriteFile(
          hFile,
          0LL,
          v6,
          v5,
          (PIO_STATUS_BLOCK)lpOverlapped,
          (PVOID)lpBuffer,
          nNumberOfBytesToWrite,
          (PLARGE_INTEGER)&lpCompletionRoutine,
          0LL);
  if ( (unsigned int)v12 >> 30 != 3 )
    return 1;
  if ( v7 )
    BasepFreeActivationContextActivationBlock(v7);
LABEL_17:
  BaseSetLastNTError(v12);
  return 0;
}
