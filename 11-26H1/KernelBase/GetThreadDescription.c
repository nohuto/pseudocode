/*
 * XREFs of GetThreadDescription @ 0x1800E5610
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

HRESULT __stdcall GetThreadDescription(HANDLE hThread, PWSTR *ppszThreadDescription)
{
  const void **Heap; // rdi
  ULONG i; // ebx
  NTSTATUS v6; // eax
  int v7; // ebx
  ULONG ReturnLength; // [rsp+68h] [rbp+10h] BYREF

  ReturnLength = 0;
  *ppszThreadDescription = 0LL;
  Heap = 0LL;
  for ( i = 144; ; i = ReturnLength )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i + 2LL);
    if ( !Heap )
    {
      v7 = -1073741801;
      goto LABEL_8;
    }
    v6 = NtQueryInformationThread(hThread, ThreadNameInformation, Heap, i, &ReturnLength);
    v7 = v6;
    if ( v6 != -1073741820 && v6 != -1073741789 && v6 != -2147483643 )
      break;
  }
  if ( v6 >= 0 )
  {
    ReturnLength = *(unsigned __int16 *)Heap;
    memmove_0(Heap, Heap[1], ReturnLength);
    *((_WORD *)Heap + ((unsigned __int64)ReturnLength >> 1)) = 0;
    *ppszThreadDescription = (PWSTR)Heap;
    Heap = 0LL;
  }
LABEL_8:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v7 | 0x10000000;
}
