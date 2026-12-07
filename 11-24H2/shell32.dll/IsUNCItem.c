/*
 * XREFs of ?IsUNCItem@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ShouldAllowLibraryEditing
 * Callees:
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall IsUNCItem(struct IShellItem *a1)
{
  unsigned int IsUNCW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  IsUNCW = 0;
  pszPath = 0LL;
  if ( (int)GetIdentityItemName(a1, 0x80058000, (unsigned __int16 **)&pszPath) >= 0 )
  {
    IsUNCW = PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return IsUNCW;
}
