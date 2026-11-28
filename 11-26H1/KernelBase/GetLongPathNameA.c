/*
 * XREFs of GetLongPathNameA @ 0x180141AE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetLongPathNameA(LPCSTR lpszShortPath, LPSTR lpszLongPath, DWORD cchBuffer)
{
  WCHAR *v5; // rsi
  __int64 Length; // rdi
  DWORD LongPathNameW; // eax
  __int64 v9; // r8
  DWORD v10; // ebx
  WCHAR *Heap; // rax
  __int16 v12; // bx
  NTSTATUS v13; // eax
  _UNICODE_STRING UnicodeString; // [rsp+28h] [rbp-270h] BYREF
  _STRING AnsiString; // [rsp+38h] [rbp-260h] BYREF
  WCHAR *v16; // [rsp+48h] [rbp-250h]
  __int128 v17; // [rsp+50h] [rbp-248h] BYREF
  WCHAR szLongPath[264]; // [rsp+60h] [rbp-238h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  v17 = 0LL;
  *(_QWORD *)&AnsiString.Length = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  if ( lpszShortPath )
  {
    AnsiString.Buffer = 0LL;
    UnicodeString.Buffer = 0LL;
    LODWORD(Length) = 0;
    if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpszShortPath) )
    {
      v5 = szLongPath;
      v16 = szLongPath;
      LongPathNameW = GetLongPathNameW(UnicodeString.Buffer, szLongPath, 0x104u);
      v10 = LongPathNameW;
      if ( LongPathNameW >= 0x104 )
      {
        Heap = (WCHAR *)RtlAllocateHeap(
                          NtCurrentPeb()->ProcessHeap,
                          KernelBaseGlobalData + 0x200000,
                          2LL * LongPathNameW);
        v5 = Heap;
        v16 = Heap;
        if ( Heap )
        {
          v10 = GetLongPathNameW(UnicodeString.Buffer, Heap, v10);
        }
        else
        {
          v10 = 0;
          RtlSetLastWin32Error(8u);
        }
      }
      if ( v10 )
      {
        v12 = 2 * v10;
        UnicodeString.MaximumLength = v12 + 2;
        *((_QWORD *)&v17 + 1) = v5;
        LOWORD(v17) = v12;
        LOBYTE(v9) = 1;
        v13 = ((__int64 (__fastcall *)(_STRING *, __int128 *, __int64))pfnUnicodeStringToEightBitString)(
                &AnsiString,
                &v17,
                v9);
        if ( v13 >= 0 )
        {
          Length = AnsiString.Length;
          if ( lpszLongPath && cchBuffer > AnsiString.Length )
          {
            memmove_0(lpszLongPath, AnsiString.Buffer, AnsiString.Length);
            lpszLongPath[Length] = 0;
          }
          else
          {
            LODWORD(Length) = AnsiString.Length + 1;
          }
        }
        else
        {
          BaseSetLastNTError(v13);
          LODWORD(Length) = 0;
        }
      }
    }
    if ( UnicodeString.Buffer )
      RtlFreeUnicodeString(&UnicodeString);
    if ( AnsiString.Buffer )
      RtlFreeAnsiString(&AnsiString);
    if ( v5 )
    {
      if ( v5 != szLongPath )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    }
    return Length;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
}
