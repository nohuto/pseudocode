/*
 * XREFs of GetDriveTypeA @ 0x18004DD10
 * Callers:
 *     <none>
 * Callees:
 *     GetDriveTypeW @ 0x18004F970 (GetDriveTypeW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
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
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&lpRootPathNamea, lpRootPathName) )
      return 1;
    lpRootPathName = (LPCSTR)lpRootPathNamea.Buffer;
  }
  DriveTypeW = GetDriveTypeW((LPCWSTR)lpRootPathName);
  if ( v1 )
    RtlFreeUnicodeString(&lpRootPathNamea);
  return DriveTypeW;
}
