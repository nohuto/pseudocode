/*
 * XREFs of QueryFullProcessImageNameA @ 0x1800E6A60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

BOOL __stdcall QueryFullProcessImageNameA(HANDLE hProcess, DWORD dwFlags, LPSTR lpExeName, PDWORD lpdwSize)
{
  DWORD v4; // edi
  BOOL v5; // ebx
  PVOID ProcessHeap; // r13
  PVOID Heap; // rsi
  DWORD v10; // ebp
  bool v11; // cl
  const void **v12; // rax
  const void **v13; // r14
  NTSTATUS InformationProcess; // eax
  __int64 v15; // rcx
  int v16; // eax
  NTSTATUS v18; // ecx
  NTSTATUS v19; // ecx
  NTSTATUS v20; // ecx
  PVOID HeapHandle; // [rsp+40h] [rbp-48h]
  int v24; // [rsp+A8h] [rbp+20h]

  v4 = *lpdwSize;
  v5 = 0;
  if ( *lpdwSize > 0x7FFFFFFF )
  {
    v19 = -1073741811;
    goto LABEL_21;
  }
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, 2LL * v4);
  if ( !Heap )
  {
    v19 = -1073741801;
LABEL_21:
    BaseSetLastNTError(v19);
    return v5;
  }
  v24 = 0;
  v10 = dwFlags & 1;
  v11 = 0;
  if ( (dwFlags & 0xFFFFFFFE) == 0 )
    v11 = !(dwFlags & 1 & (unsigned __int8)((dwFlags & 1) - 1));
  if ( v11 )
  {
    if ( v4 > 0x7FFFFFF7 )
    {
      v20 = -1073741811;
    }
    else
    {
      HeapHandle = NtCurrentPeb()->ProcessHeap;
      v12 = (const void **)RtlAllocateHeap(HeapHandle, KernelBaseGlobalData, 2 * v4 + 16);
      v13 = v12;
      if ( v12 )
      {
        InformationProcess = NtQueryInformationProcess(
                               hProcess,
                               (PROCESSINFOCLASS)(16 * (v10 ^ 1) + 27),
                               v12,
                               2 * v4 + 16,
                               0LL);
        if ( InformationProcess == -1073741820 )
        {
          InformationProcess = -1073741789;
        }
        else if ( InformationProcess >= 0 )
        {
          memcpy_0(Heap, v13[1], *(unsigned __int16 *)v13);
          v15 = *(unsigned __int16 *)v13 >> 1;
          if ( (unsigned int)v15 < v4 )
          {
            *((_WORD *)Heap + v15) = 0;
            v4 = v15;
            v24 = 1;
LABEL_12:
            RtlFreeHeap(HeapHandle, 0, v13);
            if ( v24 )
            {
              v16 = WideCharToMultiByte(0, 0x400u, (LPCWCH)Heap, v4 + 1, lpExeName, *lpdwSize, 0LL, 0LL);
              if ( v16 )
              {
                v5 = 1;
                *lpdwSize = v16 - 1;
              }
            }
            goto LABEL_15;
          }
          v18 = -1073741789;
LABEL_19:
          BaseSetLastNTError(v18);
          goto LABEL_12;
        }
        v18 = InformationProcess;
        goto LABEL_19;
      }
      v20 = -1073741801;
    }
  }
  else
  {
    v20 = -1073741584;
  }
  BaseSetLastNTError(v20);
LABEL_15:
  RtlFreeHeap(ProcessHeap, 0, Heap);
  return v5;
}
