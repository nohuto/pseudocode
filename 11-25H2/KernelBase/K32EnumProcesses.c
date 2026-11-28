/*
 * XREFs of K32EnumProcesses @ 0x18013BFD0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

BOOL __stdcall K32EnumProcesses(DWORD *lpidProcess, DWORD cb, LPDWORD lpcbNeeded)
{
  ULONG v6; // edi
  PVOID ProcessHeap; // rsi
  SIZE_T i; // r8
  int v9; // edi
  char *Heap; // rax
  char *v11; // rbx
  __int64 v12; // r8
  DWORD v13; // r14d
  __int64 v14; // rcx
  __int64 v15; // rdx
  ULONG v17; // ecx
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  ReturnLength = 0;
  v6 = 0x10000;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  for ( i = 0x10000LL; ; i = ReturnLength + 4096 )
  {
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, i);
    v11 = Heap;
    if ( !Heap )
    {
      v17 = 8;
LABEL_13:
      SetLastError_0(v17);
      return 0;
    }
    v9 = NtQuerySystemInformation(MaxSystemInfoClass|SystemPathInformation, Heap, v6, &ReturnLength);
    if ( v9 != -1073741820 )
      break;
    RtlFreeHeap(ProcessHeap, 0, v11);
    v6 = ReturnLength + 4096;
  }
  if ( v9 < 0 )
  {
    RtlFreeHeap(ProcessHeap, 0, v11);
    v17 = RtlNtStatusToDosError(v9);
    goto LABEL_13;
  }
  v12 = 0LL;
  v13 = cb >> 2;
  v14 = 0LL;
  do
  {
    v15 = (unsigned int)v12;
    if ( (unsigned int)v14 < v13 )
    {
      lpidProcess[v14] = *(_DWORD *)&v11[v12 + 8];
      v14 = (unsigned int)(v14 + 1);
    }
    v12 = (unsigned int)(*(_DWORD *)&v11[v12] + v12);
  }
  while ( *(_DWORD *)&v11[v15] );
  *lpcbNeeded = 4 * v14;
  RtlFreeHeap(ProcessHeap, 0, v11);
  return 1;
}
