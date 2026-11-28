/*
 * XREFs of ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x180159978
 * Callers:
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18024C574 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x180258C34 (-_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetCachedDriveInfoKey(const unsigned __int16 *a1, HKEY *a2, int a3)
{
  const WCHAR *FileNameW; // rax
  int v6; // ecx
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-228h] BYREF

  FileNameW = PathFindFileNameW(a1);
  v6 = PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
         FileNameW);
  if ( v6 >= 0 )
  {
    phkResult[0] = 0LL;
    if ( a3 )
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0x20019u, phkResult);
    v6 = Key;
    if ( Key > 0 )
      v6 = (unsigned __int16)Key | 0x80070000;
    if ( v6 >= 0 )
      *a2 = phkResult[0];
  }
  return (unsigned int)v6;
}
