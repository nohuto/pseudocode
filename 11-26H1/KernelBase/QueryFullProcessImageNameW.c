/*
 * XREFs of QueryFullProcessImageNameW @ 0x1800C9C30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

BOOL __stdcall QueryFullProcessImageNameW(HANDLE hProcess, DWORD dwFlags, LPWSTR lpExeName, PDWORD lpdwSize)
{
  BOOL v4; // ebp
  DWORD v5; // ebx
  PVOID ProcessHeap; // rsi
  ULONG v10; // r15d
  const void **Heap; // rax
  const void **v12; // rdi
  NTSTATUS InformationProcess; // eax
  __int64 v14; // rdx
  NTSTATUS v16; // ecx

  v4 = 0;
  v5 = dwFlags & 1;
  if ( (dwFlags & 0xFFFFFFFE) == 0 && ((unsigned __int8)dwFlags & (unsigned __int8)(v5 - 1) & 1) == 0 )
  {
    if ( *lpdwSize <= 0x7FFFFFF7 )
    {
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      v10 = 2 * *lpdwSize + 16;
      Heap = (const void **)RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, v10);
      v12 = Heap;
      if ( !Heap )
      {
        BaseSetLastNTError(-1073741801);
        return v4;
      }
      InformationProcess = NtQueryInformationProcess(hProcess, (PROCESSINFOCLASS)(16 * (v5 ^ 1) + 27), Heap, v10, 0LL);
      if ( InformationProcess == -1073741820 )
      {
        InformationProcess = -1073741789;
      }
      else if ( InformationProcess >= 0 )
      {
        memcpy_0(lpExeName, v12[1], *(unsigned __int16 *)v12);
        v14 = *(unsigned __int16 *)v12 >> 1;
        if ( (unsigned int)v14 < *lpdwSize )
        {
          v4 = 1;
          lpExeName[v14] = 0;
          *lpdwSize = v14;
LABEL_8:
          RtlFreeHeap(ProcessHeap, 0, v12);
          return v4;
        }
        v16 = -1073741789;
LABEL_12:
        BaseSetLastNTError(v16);
        goto LABEL_8;
      }
      v16 = InformationProcess;
      goto LABEL_12;
    }
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    BaseSetLastNTError(-1073741584);
    return 0;
  }
}
