/*
 * XREFs of GetFileAttributesExA @ 0x1800C0690
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetFileAttributesExW @ 0x1800C0700 (GetFileAttributesExW.c)
 */

BOOL __stdcall GetFileAttributesExA(LPCSTR lpFileName, GET_FILEEX_INFO_LEVELS fInfoLevelId, LPVOID lpFileInformation)
{
  BOOL FileAttributes; // ebx
  _UNICODE_STRING lpFileNamea; // [rsp+20h] [rbp-18h] BYREF

  lpFileNamea = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&lpFileNamea, lpFileName) )
    return 0;
  FileAttributes = GetFileAttributesExW(lpFileNamea.Buffer, fInfoLevelId, lpFileInformation);
  RtlFreeUnicodeString(&lpFileNamea);
  return FileAttributes;
}
