/*
 * XREFs of GetDiskFreeSpaceExA @ 0x180069FC0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDiskFreeSpaceExW @ 0x18006A480 (GetDiskFreeSpaceExW.c)
 */

BOOL __stdcall GetDiskFreeSpaceExA(
        LPCSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  const CHAR *v5; // rdx
  BOOL DiskFreeSpace; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v5 = "\\";
  if ( lpDirectoryName )
    v5 = lpDirectoryName;
  UnicodeString = 0LL;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, v5) )
    return 0;
  DiskFreeSpace = GetDiskFreeSpaceExW(
                    UnicodeString.Buffer,
                    lpFreeBytesAvailableToCaller,
                    lpTotalNumberOfBytes,
                    lpTotalNumberOfFreeBytes);
  RtlFreeUnicodeString(&UnicodeString);
  return DiskFreeSpace;
}
