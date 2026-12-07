/*
 * XREFs of ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z
 * Callers:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme(CopyTileAnimationUtils *this, bool *a2)
{
  HRESULT CurrentThemeName; // ebx
  WCHAR pszThemeFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(pszThemeFileName, 0, 0x208uLL);
  CurrentThemeName = GetCurrentThemeName(pszThemeFileName, 260, 0LL, 0, 0LL, 0);
  if ( CurrentThemeName >= 0 )
  {
    *(_BYTE *)this = StrRStrIW(pszThemeFileName, 0LL, L"aerolite.msstyles") != 0LL;
  }
  return (unsigned int)CurrentThemeName;
}
