/*
 * XREFs of BasepAllocateActivationContextActivationBlock @ 0x1800CF974
 * Callers:
 *     ReadDirectoryChangesExW @ 0x1800CF5C0 (ReadDirectoryChangesExW.c)
 *     ReadDirectoryChangesW @ 0x1800CF7D0 (ReadDirectoryChangesW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAllocateActivationContextActivationBlock(int a1, void *a2, void *a3, HANDLE **a4)
{
  char v7; // si
  NTSTATUS InformationActivationContext; // eax
  unsigned int v9; // ebx
  HANDLE *Heap; // rax
  HANDLE handle[2]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a1;
  *(_OWORD *)handle = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( (a1 & 0xFFFFFFFC) != 0 )
  {
    v9 = -1073741585;
  }
  else if ( a4 )
  {
    InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, handle, 0x10uLL, 0LL);
    v9 = InformationActivationContext;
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
      if ( (v7 & 2) != 0 && !handle[0] )
        goto LABEL_10;
      Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
      *a4 = Heap;
      if ( Heap )
      {
        *(_DWORD *)Heap = 0;
        Heap[3] = handle[0];
        handle[0] = 0LL;
        if ( (v7 & 1) != 0 )
          *(_DWORD *)Heap |= 1u;
        Heap[1] = a2;
        Heap[2] = a3;
LABEL_10:
        v9 = 0;
        goto LABEL_11;
      }
      v9 = -1073741801;
    }
  }
  else
  {
    v9 = -1073741582;
  }
LABEL_11:
  if ( handle[0] )
    RtlReleaseActivationContext(handle[0]);
  return v9;
}
