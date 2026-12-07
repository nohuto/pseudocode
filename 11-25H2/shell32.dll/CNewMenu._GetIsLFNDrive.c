/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     SHGetTargetFolderPathW
 */

void __fastcall CNewMenu::_GetIsLFNDrive(const ITEMIDLIST **this)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  SHGetTargetFolderPathW(this[9], pszPath);
  *((_DWORD *)this + 31) = 2 - IsLFNDriveW(pszPath);
}
