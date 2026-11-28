/*
 * XREFs of vhwprintf_s @ 0x180138D98
 * Callers:
 *     hwprintf @ 0x180138D70 (hwprintf.c)
 *     wprintf @ 0x180138F80 (wprintf.c)
 * Callees:
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
 *     WriteFile @ 0x1800B44F0 (WriteFile.c)
 */

__int64 __fastcall vhwprintf_s(HANDLE hFile, wchar_t *Format, va_list ArgList)
{
  wchar_t *Heap; // rax
  WCHAR *v7; // rsi
  int v9; // ebx
  CHAR *v10; // rax
  CHAR *v11; // rdi
  int v12; // eax
  int v13; // r8d
  CHAR *v14; // rax
  unsigned int lpMultiByteStr; // [rsp+20h] [rbp-28h]
  int cbMultiByte; // [rsp+28h] [rbp-20h]
  unsigned int v17; // [rsp+30h] [rbp-18h]
  unsigned int v18; // [rsp+38h] [rbp-10h]
  DWORD NumberOfBytesWritten; // [rsp+68h] [rbp+20h] BYREF

  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1000uLL);
  v7 = Heap;
  if ( !Heap )
    return 0xFFFFFFFFLL;
  v9 = vswprintf_s(Heap, 0x7FFuLL, Format, ArgList);
  if ( v9 > 0 )
  {
    v10 = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ++v9);
    v11 = v10;
    if ( v10 )
    {
      v12 = WideCharToMultiByte(0, 0, v7, v9, v10, v9, 0LL, 0LL);
      v13 = v12;
      if ( !v12 && NtCurrentTeb()->LastErrorValue == 122 )
      {
        NumberOfBytesWritten = WideCharToMultiByte(
                                 0,
                                 0,
                                 v7,
                                 v9,
                                 (LPSTR)(v12 & lpMultiByteStr),
                                 v12 & cbMultiByte,
                                 (LPCCH)(v12 & v17),
                                 (LPBOOL)(v12 & v18));
        v14 = (CHAR *)RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11, NumberOfBytesWritten);
        if ( !v14 )
          goto LABEL_11;
        v11 = v14;
        v13 = WideCharToMultiByte(0, 0, v7, v9, v14, NumberOfBytesWritten, 0LL, 0LL);
      }
      if ( v13 )
      {
        WriteFile(hFile, v11, v13 - 1, &NumberOfBytesWritten, 0LL);
        goto LABEL_12;
      }
LABEL_11:
      v9 = -1;
LABEL_12:
      if ( v11 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      goto LABEL_15;
    }
    v9 = -1;
  }
LABEL_15:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return (unsigned int)v9;
}
