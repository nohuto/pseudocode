/*
 * XREFs of vhwprintf_s @ 0x180142050
 * Callers:
 *     hwprintf @ 0x180142020 (hwprintf.c)
 *     wprintf @ 0x180142240 (wprintf.c)
 * Callees:
 *     WriteFile @ 0x180026120 (WriteFile.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 */

__int64 __fastcall vhwprintf_s(HANDLE hFile, wchar_t *Format, va_list ArgList)
{
  wchar_t *Heap; // rax
  WCHAR *v7; // rsi
  int cbMultiByte; // ebx
  CHAR *lpMultiByteStr; // rax
  CHAR *v11; // rdi
  int v12; // eax
  unsigned int v13; // r14d
  CHAR *v14; // rax
  CHAR *v15; // rbp
  DWORD NumberOfBytesWritten; // [rsp+98h] [rbp+20h] BYREF

  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1000uLL);
  v7 = Heap;
  if ( !Heap )
    return 0xFFFFFFFFLL;
  cbMultiByte = vswprintf_s(Heap, 0x7FFuLL, Format, ArgList);
  if ( cbMultiByte > 0 )
  {
    lpMultiByteStr = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ++cbMultiByte);
    v11 = lpMultiByteStr;
    if ( !lpMultiByteStr )
    {
      cbMultiByte = -1;
      goto LABEL_14;
    }
    v12 = WideCharToMultiByte(0, 0, v7, cbMultiByte, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
    if ( v12
      || NtCurrentTeb()->LastErrorValue == 122
      && (v13 = WideCharToMultiByte(0, 0, v7, cbMultiByte, 0LL, 0, 0LL, 0LL),
          v14 = (CHAR *)RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11, v13),
          (v15 = v14) != 0LL)
      && (v12 = WideCharToMultiByte(0, 0, v7, cbMultiByte, v14, v13, 0LL, 0LL), v11 = v15, v12) )
    {
      WriteFile(hFile, v11, v12 - 1, &NumberOfBytesWritten, 0LL);
LABEL_12:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      goto LABEL_14;
    }
    cbMultiByte = -1;
    if ( v11 )
      goto LABEL_12;
  }
LABEL_14:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return (unsigned int)cbMultiByte;
}
