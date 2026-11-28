/*
 * XREFs of QueryFullProcessImageNameA @ 0x1800E9680
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall QueryFullProcessImageNameA(HANDLE hProcess, DWORD dwFlags, LPSTR lpExeName, PDWORD lpdwSize)
{
  DWORD v4; // ebx
  BOOL v5; // r15d
  PVOID Heap; // rsi
  DWORD v9; // edi
  const void **v10; // rax
  const void **v11; // rbp
  int v12; // r13d
  NTSTATUS InformationProcess; // eax
  __int64 v14; // rdx
  int v15; // eax
  NTSTATUS v17; // ecx
  NTSTATUS v18; // ecx
  NTSTATUS v19; // ecx
  PVOID ProcessHeap; // [rsp+40h] [rbp-48h]
  PVOID HeapHandle; // [rsp+A8h] [rbp+20h]

  v4 = *lpdwSize;
  v5 = 0;
  if ( *lpdwSize > 0x7FFFFFFF )
  {
    v18 = -1073741811;
    goto LABEL_19;
  }
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, 2LL * v4);
  if ( !Heap )
  {
    v18 = -1073741801;
LABEL_19:
    BaseSetLastNTError(v18);
    return v5;
  }
  v9 = dwFlags & 1;
  if ( (dwFlags & 0xFFFFFFFE) == 0 && ((unsigned __int8)dwFlags & (unsigned __int8)(v9 - 1) & 1) == 0 )
  {
    if ( v4 > 0x7FFFFFF7 )
    {
      v19 = -1073741811;
    }
    else
    {
      HeapHandle = NtCurrentPeb()->ProcessHeap;
      v10 = (const void **)RtlAllocateHeap(HeapHandle, KernelBaseGlobalData, 2 * v4 + 16);
      v11 = v10;
      if ( v10 )
      {
        v12 = 0;
        InformationProcess = NtQueryInformationProcess(
                               hProcess,
                               (PROCESSINFOCLASS)(16 * (v9 ^ 1) + 27),
                               v10,
                               2 * v4 + 16,
                               0LL);
        if ( InformationProcess == -1073741820 )
        {
          InformationProcess = -1073741789;
        }
        else if ( InformationProcess >= 0 )
        {
          memcpy_0(Heap, v11[1], *(unsigned __int16 *)v11);
          v14 = *(unsigned __int16 *)v11 >> 1;
          if ( (unsigned int)v14 < v4 )
          {
            v12 = 1;
            *((_WORD *)Heap + v14) = 0;
            v4 = v14;
LABEL_10:
            RtlFreeHeap(HeapHandle, 0, v11);
            if ( v12 )
            {
              v15 = WideCharToMultiByte(0, 0x400u, (LPCWCH)Heap, v4 + 1, lpExeName, *lpdwSize, 0LL, 0LL);
              if ( v15 )
              {
                v5 = 1;
                *lpdwSize = v15 - 1;
              }
            }
            goto LABEL_13;
          }
          v17 = -1073741789;
LABEL_17:
          BaseSetLastNTError(v17);
          goto LABEL_10;
        }
        v17 = InformationProcess;
        goto LABEL_17;
      }
      v19 = -1073741801;
    }
  }
  else
  {
    v19 = -1073741584;
  }
  BaseSetLastNTError(v19);
LABEL_13:
  RtlFreeHeap(ProcessHeap, 0, Heap);
  return v5;
}
