/*
 * XREFs of DeleteFileA @ 0x1800D2D10
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     DeleteFileW @ 0x1800D2D60 (DeleteFileW.c)
 */

BOOL __stdcall DeleteFileA(LPCSTR lpFileName)
{
  BOOL v1; // ebx
  _UNICODE_STRING lpFileNamea; // [rsp+20h] [rbp-18h] BYREF

  lpFileNamea = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&lpFileNamea, lpFileName) )
    return 0;
  v1 = DeleteFileW(lpFileNamea.Buffer);
  RtlFreeUnicodeString(&lpFileNamea);
  return v1;
}
