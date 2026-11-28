/*
 * XREFs of ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804E1BD0
 * Callers:
 *     ?GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804E1690 (-GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E18F0 (-Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180081630 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800ACBAC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ @ 0x1802296F0 (-unconditional_release_ref@-$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18029DA5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18029DA5C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18029DA80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18029DA80.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804E12D8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x1804E2024 (-TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA-AV-$basic_string@GU-$char_t.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x1804E272C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x1804E28F8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode(
        CDesktopSpotlightOpenContextMenuVerb *this)
{
  char **v2; // rbx
  char **v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  void **v9; // rax
  HRESULT StrAlloc; // eax
  char **v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  char *v15[4]; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp-41h] BYREF
  char *v17[4]; // [rsp+80h] [rbp-21h] BYREF
  IPropertyBag *propBag; // [rsp+A0h] [rbp-1h] BYREF
  _WORD *v19; // [rsp+A8h] [rbp+7h] BYREF
  _QWORD v20[4]; // [rsp+B0h] [rbp+Fh] BYREF
  char v21[16]; // [rsp+D0h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+E0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  propBag = 0LL;
  v2 = std::wstring::wstring(v15, L"shell\\SpotlightClick");
  v3 = std::wstring::wstring(v17, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  v4 = std::operator+<unsigned short>((__int64)v16, (const void **)v3, L"\\");
  std::operator+<unsigned short>((__int64)v20, v4, (__int64)v2);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v15);
  if ( propBag )
    winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
  v5 = v20;
  if ( v20[3] > 7uLL )
    v5 = (_QWORD *)v20[0];
  v6 = SHCreatePropertyBagOnRegKey(-2147483647LL, v5, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_7:
    std::wstring::_Tidy_deallocate((__int64)v20);
    if ( propBag )
      winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
    return v7;
  }
  if ( !propBag )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
LABEL_22:
    std::wstring::_Tidy_deallocate((__int64)v20);
    if ( propBag )
      winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
    return 2147954405LL;
  }
  v19 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v19);
  StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"EdgeUri", (PWSTR *)v9);
  v7 = StrAlloc;
  if ( StrAlloc < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)StrAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v19);
    goto LABEL_7;
  }
  if ( !v19 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v19);
    goto LABEL_22;
  }
  v11 = std::wstring::wstring(v15, v19);
  CDesktopSpotlightOpenContextMenuVerb::TrimWhiteSpaceFromString(v12, v21, v11);
  if ( !v22 )
  {
    v13 = 268LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
    std::wstring::_Tidy_deallocate((__int64)v21);
    goto LABEL_21;
  }
  v14 = std::wstring::find(v21, L"MC13ER");
  if ( v14 == -1 )
  {
    v13 = 318LL;
    goto LABEL_20;
  }
  std::wstring::replace(v21, v14, 6LL, L"MI13SP", 6LL);
  std::wstring::operator=((char *)this + 24, v21);
  std::wstring::_Tidy_deallocate((__int64)v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v19);
  std::wstring::_Tidy_deallocate((__int64)v20);
  if ( propBag )
    winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
  return 0LL;
}
