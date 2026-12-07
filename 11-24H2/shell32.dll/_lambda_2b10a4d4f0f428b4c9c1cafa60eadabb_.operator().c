/*
 * XREFs of _lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()
 * Callers:
 *     ?SetColors@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_2b10a4d4f0f428b4c9c1cafa60eadabb_::operator()(struct DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  HRESULT ThemeColor; // eax
  struct DirectUI::Element *v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  COLORREF *pColor; // [rsp+20h] [rbp-40h]
  void *v18; // [rsp+30h] [rbp-30h] BYREF
  COLORREF v19; // [rsp+38h] [rbp-28h] BYREF
  COLORREF v20; // [rsp+3Ch] [rbp-24h] BYREF
  struct DirectUI::Element *v21; // [rsp+40h] [rbp-20h] BYREF
  int v22; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = OpenThemeData(0LL, L"FileExplorerBannerContainer");
  v18 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 2147943568LL;
    v5 = 197LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v5, (__int64)"shell\\shell32\\banners\\bannerkfm.cpp", (const char *)v4);
    goto LABEL_26;
  }
  v20 = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &v20);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 199LL;
LABEL_5:
    v4 = (unsigned int)ThemeColor;
    goto LABEL_6;
  }
  v19 = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v19);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 201LL;
    goto LABEL_5;
  }
  v7 = *a1;
  v21 = v7;
  v22 = 0;
  DirectUI::Element::StartDefer((__int64)v7, (__int64)&v22);
  v8 = DirectUI::Element::SetBackgroundColor((__int64)v7, v20 | 0xFF000000);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      205LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v8);
  }
  if ( (unsigned int)IsHighContrast() )
  {
    v9 = DirectUI::Element::SetBorderColor((__int64)v7, v19 | 0xFF000000);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        209LL,
        (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
        (const char *)(unsigned int)v9);
    }
    LODWORD(pColor) = 2;
    v10 = DirectUI::Element::SetBorderThickness((__int64)v7, 0LL, 0LL, 0LL, (__int64)pColor);
    v11 = retaddr;
    if ( v10 >= 0 )
    {
      goto LABEL_19;
    }
    v12 = 210LL;
    goto LABEL_18;
  }
  LODWORD(pColor) = 0;
  v10 = DirectUI::Element::SetBorderThickness((__int64)v7, 0LL, 0LL, 0LL, (__int64)pColor);
  v11 = retaddr;
  if ( v10 < 0 )
  {
    v12 = 214LL;
LABEL_18:
    wil::details::in1diag3::_Log_Hr(
      v11,
      v12,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v10);
  }
LABEL_19:
  v13 = DUI_SetDescendentElementForegroundColor(v7, L"BannerLogo", v19);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      217LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v13);
  }
  v14 = DUI_SetDescendentElementForegroundColor(v7, L"BannerGlyph", v19);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      218LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v14);
  }
  v15 = DUI_SetDescendentElementForegroundColor(v7, L"BannerDescription", v19);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      219LL,
      (__int64)"shell\\shell32\\banners\\bannerkfm.cpp",
      (const char *)(unsigned int)v15);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v21);
  v3 = 0;
LABEL_26:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v18);
  return v3;
}
