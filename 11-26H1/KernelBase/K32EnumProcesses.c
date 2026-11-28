/*
 * XREFs of K32EnumProcesses @ 0x1800D0FF0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

BOOL __stdcall K32EnumProcesses(DWORD *lpidProcess, DWORD cb, LPDWORD lpcbNeeded)
{
  ULONG v6; // ebx
  PVOID ProcessHeap; // r15
  char *Heap; // rax
  char *v9; // rdi
  int v10; // ebx
  __int64 v11; // r9
  DWORD v12; // esi
  __int64 v13; // rax
  int v14; // ecx
  ULONG v16; // eax
  ULONG ReturnLength; // [rsp+88h] [rbp+20h] BYREF

  ReturnLength = 0;
  v6 = 0x10000;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  while ( 1 )
  {
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, v6);
    v9 = Heap;
    if ( !Heap )
    {
      SetLastError_0(8u);
      return 0;
    }
    v10 = NtQuerySystemInformation(MaxSystemInfoClass|SystemPathInformation, Heap, v6, &ReturnLength);
    if ( v10 != -1073741820 )
      break;
    RtlFreeHeap(ProcessHeap, 0, v9);
    v6 = ReturnLength + 4096;
  }
  if ( v10 < 0 )
  {
    RtlFreeHeap(ProcessHeap, 0, v9);
    v16 = RtlNtStatusToDosError(v10);
    SetLastError_0(v16);
    return 0;
  }
  else
  {
    v11 = 0LL;
    v12 = cb >> 2;
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 < v12 )
      {
        lpidProcess[v13] = *(_DWORD *)&v9[v11 + 8];
        v13 = (unsigned int)(v13 + 1);
      }
      v14 = *(_DWORD *)&v9[v11];
      v11 = (unsigned int)(v14 + v11);
    }
    while ( v14 );
    *lpcbNeeded = 4 * v13;
    RtlFreeHeap(ProcessHeap, 0, v9);
    return 1;
  }
}
