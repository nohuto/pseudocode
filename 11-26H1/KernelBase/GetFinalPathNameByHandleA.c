/*
 * XREFs of GetFinalPathNameByHandleA @ 0x1800C3590
 * Callers:
 *     <none>
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x1800C3740 (GetFinalPathNameByHandleW.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetFinalPathNameByHandleA(HANDLE hFile, LPSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  WCHAR *v4; // rdi
  DWORD FinalPathNameByHandleW; // ebx
  unsigned int v9; // r15d
  WCHAR *Heap; // rax
  __int16 v11; // ax
  __int64 v12; // r8
  USHORT Length; // cx
  __int64 v14; // rbx
  DWORD v15; // ebx
  _STRING AnsiString; // [rsp+20h] [rbp-28h] BYREF
  __int128 v18; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  *(_QWORD *)&AnsiString.Length = 0LL;
  v18 = 0LL;
  AnsiString.Buffer = 0LL;
  FinalPathNameByHandleW = 1040;
  do
  {
    v9 = 2 * FinalPathNameByHandleW;
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
    v4 = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      return 0;
    }
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, Heap, FinalPathNameByHandleW & 0x7FFFFFFF, dwFlags);
    if ( !FinalPathNameByHandleW )
      goto LABEL_11;
  }
  while ( 2 * (unsigned __int64)FinalPathNameByHandleW > v9 );
  *((_QWORD *)&v18 + 1) = v4;
  v11 = wcslen(v4);
  LOBYTE(v12) = 1;
  WORD1(v18) = v9;
  LOWORD(v18) = 2 * v11;
  if ( (int)((__int64 (__fastcall *)(_STRING *, __int128 *, __int64))pfnUnicodeStringToEightBitString)(
              &AnsiString,
              &v18,
              v12) < 0 )
  {
LABEL_11:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return 0;
  }
  Length = AnsiString.Length;
  if ( (unsigned int)AnsiString.Length + 1 <= cchFilePath )
  {
    v14 = AnsiString.Length;
    memcpy_0(lpszFilePath, AnsiString.Buffer, AnsiString.Length);
    lpszFilePath[v14] = 0;
    Length = AnsiString.Length;
  }
  v15 = Length;
  RtlFreeAnsiString(&AnsiString);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return v15;
}
