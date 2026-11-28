/*
 * XREFs of ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x1801EE4CC
 * Callers:
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EE2BC (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18022CD90 (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805AF0B8 (-ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BA524 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

struct tagLOGFONTW *__fastcall AccessibilityHelpers::GetDefaultThemeFont(
        AccessibilityHelpers *this,
        struct tagLOGFONTW *__return_ptr retstr,
        HWND a3)
{
  UINT WindowDPI; // eax
  __int128 v6; // xmm1
  int v7; // eax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  HTHEME v12; // [rsp+30h] [rbp-29h] BYREF
  LOGFONTW pFont; // [rsp+40h] [rbp-19h] BYREF

  WindowDPI = GetWindowDPI(retstr);
  v12 = OpenThemeDataForDpi((HWND)retstr, L"TEXTSTYLE", WindowDPI);
  if ( !v12 || (memset_0(&pFont, 0, sizeof(pFont)), GetThemeFont(v12, 0LL, 4, 0, 210, &pFont) < 0) )
    memset_0(&pFont, 0, sizeof(pFont));
  v6 = *(_OWORD *)&pFont.lfWeight;
  v7 = *(_DWORD *)&pFont.lfFaceName[30];
  *(_OWORD *)this = *(_OWORD *)&pFont.lfHeight;
  v8 = *(_OWORD *)&pFont.lfFaceName[2];
  *((_OWORD *)this + 1) = v6;
  v9 = *(_OWORD *)&pFont.lfFaceName[10];
  *((_OWORD *)this + 2) = v8;
  v10 = *(_OWORD *)&pFont.lfFaceName[18];
  *((_OWORD *)this + 3) = v9;
  *(_QWORD *)&v9 = *(_QWORD *)&pFont.lfFaceName[26];
  *((_OWORD *)this + 4) = v10;
  *((_QWORD *)this + 10) = v9;
  *((_DWORD *)this + 22) = v7;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12);
  return (struct tagLOGFONTW *)this;
}
