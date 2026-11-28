/*
 * XREFs of SetFileAttributesA @ 0x1800F2210
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     SetFileAttributesW @ 0x1800F2270 (SetFileAttributesW.c)
 */

BOOL __stdcall SetFileAttributesA(LPCSTR lpFileName, DWORD dwFileAttributes)
{
  BOOL v3; // ebx
  _UNICODE_STRING lpFileNamea; // [rsp+20h] [rbp-18h] BYREF

  lpFileNamea = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&lpFileNamea, lpFileName) )
    return 0;
  v3 = SetFileAttributesW(lpFileNamea.Buffer, dwFileAttributes);
  RtlFreeUnicodeString(&lpFileNamea);
  return v3;
}
