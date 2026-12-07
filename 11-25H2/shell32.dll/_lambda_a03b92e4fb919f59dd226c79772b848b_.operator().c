/*
 * XREFs of _lambda_a03b92e4fb919f59dd226c79772b848b_::operator()
 * Callers:
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_a03b92e4fb919f59dd226c79772b848b_::operator()(struct DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v4; // edi
  struct DirectUI::Element *v5; // rdi
  int v6; // eax
  int v7; // eax
  __int64 v9; // rdx
  void *v10; // [rsp+30h] [rbp-30h] BYREF
  COLORREF pColor; // [rsp+38h] [rbp-28h] BYREF
  COLORREF v12; // [rsp+3Ch] [rbp-24h] BYREF
  struct DirectUI::Element *v13; // [rsp+40h] [rbp-20h]
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v10 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      202LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  pColor = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v4 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v9 = 204LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)ThemeColor);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v10);
    return v4;
  }
  v12 = 0;
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v12);
  v4 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v9 = 206LL;
    goto LABEL_14;
  }
  v5 = *a1;
  v13 = v5;
  v14 = 0;
  DirectUI::Element::StartDefer((__int64)v5, (__int64)&v14);
  v6 = DirectUI::Element::SetBackgroundColor((__int64)v5, pColor | 0xFF000000);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      209LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = DUI_SetDescendentElementForegroundColor(v5, L"LinksLabel", v12);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      210LL,
      (__int64)"shell\\shell32\\syncproviderrecyclebin.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v14 )
  {
    DirectUI::Element::EndDefer((__int64)v13, v14);
    v14 = 0;
  }
  CloseThemeData(v2);
  return 0LL;
}
