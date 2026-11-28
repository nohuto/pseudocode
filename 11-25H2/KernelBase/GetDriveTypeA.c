/*
 * XREFs of GetDriveTypeA @ 0x18006A0F0
 * Callers:
 *     <none>
 * Callees:
 *     GetDriveTypeW @ 0x18001D7A0 (GetDriveTypeW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
{
  LPCSTR v1; // rbx
  UINT DriveTypeW; // edi
  _UNICODE_STRING lpRootPathNamea; // [rsp+20h] [rbp-18h] BYREF

  v1 = lpRootPathName;
  lpRootPathNamea = 0LL;
  if ( lpRootPathName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&lpRootPathNamea, lpRootPathName) )
      return 1;
    lpRootPathName = (LPCSTR)lpRootPathNamea.Buffer;
  }
  DriveTypeW = GetDriveTypeW((LPCWSTR)lpRootPathName);
  if ( v1 )
    RtlFreeUnicodeString(&lpRootPathNamea);
  return DriveTypeW;
}
