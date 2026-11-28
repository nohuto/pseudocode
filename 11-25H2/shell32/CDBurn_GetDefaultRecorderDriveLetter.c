/*
 * XREFs of CDBurn_GetDefaultRecorderDriveLetter @ 0x18015BE84
 * Callers:
 *     ?_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18015BD10 (-_CanSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?GetRecorderDriveLetter@CCDBurn@@UEAAJPEAGI@Z @ 0x18024D630 (-GetRecorderDriveLetter@CCDBurn@@UEAAJPEAGI@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180258664 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AF020 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

signed int __fastcall CDBurn_GetDefaultRecorderDriveLetter(LPWSTR pszRoot, unsigned int a2)
{
  signed int result; // eax
  bool v4; // sf
  int iDrive; // [rsp+30h] [rbp-18h] BYREF
  DWORD v6; // [rsp+34h] [rbp-14h] BYREF

  result = -2147024809;
  if ( a2 >= 4 )
  {
    iDrive = 0;
    v6 = 4;
    result = SHGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
               L"DriveIndex",
               0LL,
               &iDrive,
               &v6);
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
      PathBuildRootW(pszRoot, iDrive);
      return *pszRoot == 0 ? 0x80004005 : 0;
    }
  }
  return result;
}
