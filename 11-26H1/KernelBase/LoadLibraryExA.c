/*
 * XREFs of LoadLibraryExA @ 0x1800E78C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HMODULE __stdcall LoadLibraryExA(LPCSTR lpLibFileName, HANDLE hFile, DWORD dwFlags)
{
  __int64 v5; // r8
  NTSTATUS v6; // eax
  HMODULE Library; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _STRING v10; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  v10 = 0LL;
  if ( RtlInitAnsiStringEx(&v10, lpLibFileName) < 0 )
    goto LABEL_6;
  LOBYTE(v5) = 1;
  v6 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         &UnicodeString,
         &v10,
         v5);
  if ( v6 >= 0 )
  {
    Library = LoadLibraryExW(UnicodeString.Buffer, hFile, dwFlags);
    RtlFreeUnicodeString(&UnicodeString);
    return Library;
  }
  if ( v6 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError(v6);
  return 0LL;
}
