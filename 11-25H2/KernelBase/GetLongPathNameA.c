/*
 * XREFs of GetLongPathNameA @ 0x1801387A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetLongPathNameW @ 0x18005A1D0 (GetLongPathNameW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetLongPathNameA(LPCSTR lpszShortPath, LPSTR lpszLongPath, DWORD cchBuffer)
{
  WCHAR *v5; // rsi
  __int64 Length; // rdi
  DWORD LongPathNameW; // eax
  __int64 v9; // r8
  DWORD v10; // ebx
  WCHAR *Heap; // rax
  NTSTATUS v12; // eax
  int v13; // [rsp+20h] [rbp-298h]
  WCHAR *P; // [rsp+28h] [rbp-290h]
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-288h] BYREF
  _STRING AnsiString; // [rsp+40h] [rbp-278h] BYREF
  DWORD cchBuffera; // [rsp+50h] [rbp-268h]
  __int128 v18; // [rsp+58h] [rbp-260h] BYREF
  WCHAR szLongPath[264]; // [rsp+70h] [rbp-248h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  v18 = 0LL;
  *(_QWORD *)&AnsiString.Length = 0LL;
  v5 = 0LL;
  P = 0LL;
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  AnsiString.Buffer = 0LL;
  UnicodeString.Buffer = 0LL;
  LODWORD(Length) = 0;
  v13 = 0;
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpszShortPath) )
  {
    v5 = szLongPath;
    P = szLongPath;
    LongPathNameW = GetLongPathNameW(UnicodeString.Buffer, szLongPath, 0x104u);
    v10 = LongPathNameW;
    cchBuffera = LongPathNameW;
    if ( LongPathNameW >= 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2LL * LongPathNameW);
      v5 = Heap;
      P = Heap;
      if ( Heap )
      {
        v10 = GetLongPathNameW(UnicodeString.Buffer, Heap, cchBuffera);
      }
      else
      {
        v10 = 0;
        RtlSetLastWin32Error(8u);
      }
      LODWORD(Length) = 0;
    }
    if ( v10 )
    {
      UnicodeString.MaximumLength = 2 * (v10 + 1);
      *((_QWORD *)&v18 + 1) = v5;
      LOWORD(v18) = 2 * v10;
      LOBYTE(v9) = 1;
      v12 = ((__int64 (__fastcall *)(_STRING *, __int128 *, __int64))pfnUnicodeStringToEightBitString)(
              &AnsiString,
              &v18,
              v9);
      if ( v12 < 0 )
      {
        BaseSetLastNTError(v12);
        LODWORD(Length) = 0;
LABEL_16:
        v13 = Length;
        goto LABEL_17;
      }
      Length = AnsiString.Length;
      v13 = AnsiString.Length;
      if ( !lpszLongPath || cchBuffer <= AnsiString.Length )
      {
        LODWORD(Length) = AnsiString.Length + 1;
        goto LABEL_16;
      }
      memmove_0(lpszLongPath, AnsiString.Buffer, AnsiString.Length);
      lpszLongPath[Length] = 0;
    }
  }
LABEL_17:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( AnsiString.Buffer )
    RtlFreeAnsiString(&AnsiString);
  if ( v5 )
  {
    if ( v5 != szLongPath )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      LODWORD(Length) = v13;
    }
  }
  return Length;
}
