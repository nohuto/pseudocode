/*
 * XREFs of GetFinalPathNameByHandleA @ 0x18010ADC0
 * Callers:
 *     <none>
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetFinalPathNameByHandleA(HANDLE hFile, LPSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  WCHAR *v4; // rdi
  DWORD FinalPathNameByHandleW; // eax
  unsigned int v10; // ebx
  WCHAR *Heap; // rax
  __int16 v12; // ax
  __int64 v13; // r8
  USHORT Length; // cx
  __int64 v15; // rbx
  DWORD v16; // ebx
  _STRING AnsiString; // [rsp+20h] [rbp-20h] BYREF
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF

  v4 = 0LL;
  *(_QWORD *)&AnsiString.Length = 0LL;
  AnsiString.Buffer = 0LL;
  v19 = 0LL;
  FinalPathNameByHandleW = 1040;
  do
  {
    v10 = 2 * FinalPathNameByHandleW;
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
    v4 = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      return 0;
    }
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, Heap, v10 >> 1, dwFlags);
    if ( !FinalPathNameByHandleW )
      goto LABEL_11;
  }
  while ( 2 * (unsigned __int64)FinalPathNameByHandleW > v10 );
  *((_QWORD *)&v19 + 1) = v4;
  v12 = wcslen(v4);
  LOBYTE(v13) = 1;
  WORD1(v19) = v10;
  LOWORD(v19) = 2 * v12;
  if ( (int)((__int64 (__fastcall *)(_STRING *, __int128 *, __int64))pfnUnicodeStringToEightBitString)(
              &AnsiString,
              &v19,
              v13) < 0 )
  {
LABEL_11:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return 0;
  }
  Length = AnsiString.Length;
  if ( (unsigned int)AnsiString.Length + 1 <= cchFilePath )
  {
    v15 = AnsiString.Length;
    memcpy_0(lpszFilePath, AnsiString.Buffer, AnsiString.Length);
    lpszFilePath[v15] = 0;
    Length = AnsiString.Length;
  }
  v16 = Length;
  RtlFreeAnsiString(&AnsiString);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  return v16;
}
