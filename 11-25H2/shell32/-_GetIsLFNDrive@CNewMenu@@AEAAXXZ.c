/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18008EE30
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x18008E018 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 * Callees:
 *     SHGetTargetFolderPathW @ 0x18008FE88 (SHGetTargetFolderPathW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CNewMenu::_GetIsLFNDrive(CNewMenu *this)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  SHGetTargetFolderPathW(*((_QWORD *)this + 9), pszPath);
  *((_DWORD *)this + 31) = 2 - IsLFNDriveW(pszPath);
}
