/*
 * XREFs of GetFileAttributesExA @ 0x1800696C0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileAttributesExW @ 0x18001C320 (GetFileAttributesExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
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
