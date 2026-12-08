/*
 * XREFs of ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ
 * Callers:
 *     ?GetState@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Invoke@CDesktopSpotlightOpenContextMenuVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$DesktopSpotlightURLSanitized@PEBGPEBG@FileExplorerTelemetry@@SAX$$QEAPEBG0@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreMissing@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode(
        CDesktopSpotlightOpenContextMenuVerb *this)
{
  char **v2; // rbx
  void **v3; // rax
  _QWORD *v4; // rax
  __int64 *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  void **v9; // rax
  HRESULT StrAlloc; // eax
  char **v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned __int16 **v15; // rax
  _WORD *v16; // r9
  unsigned __int16 *v17; // rdx
  unsigned __int64 v18; // rdi
  char **v19; // rbx
  char **v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rax
  char *v25; // r9
  __int64 **v26; // rax
  char **v27; // rax
  unsigned __int64 v28; // rax
  char **v29; // [rsp+30h] [rbp-D0h] BYREF
  __int64 **v30; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v31[32]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  char *v33[4]; // [rsp+80h] [rbp-80h] BYREF
  char *v34[4]; // [rsp+A0h] [rbp-60h] BYREF
  IPropertyBag *propBag; // [rsp+C0h] [rbp-40h] BYREF
  _WORD *v36; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v37[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v38; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v39; // [rsp+E8h] [rbp-18h]
  char *v40[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 v42[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v43; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v44; // [rsp+148h] [rbp+48h]
  _QWORD v45[4]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  propBag = 0LL;
  v2 = std::wstring::wstring(v40, L"shell\\SpotlightClick");
  v3 = (void **)std::wstring::wstring(
                  (char **)&v43,
                  L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}");
  v4 = (_QWORD *)std::operator+<unsigned short>((__int64)v45, v3, L"\\");
  std::operator+<unsigned short>(v42, v4, v2);
  std::wstring::_Tidy_deallocate((__int64)v45);
  std::wstring::_Tidy_deallocate((__int64)&v43);
  std::wstring::_Tidy_deallocate((__int64)v40);
  v5 = v42;
  if ( v42[3] > 7uLL )
  {
    v5 = (__int64 *)v42[0];
  }
  v6 = SHCreatePropertyBagOnRegKey(
         -2147483647LL,
         (__int64)v5,
         0LL,
         (__int64)&GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (__int64)&propBag);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      260LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)v6);
LABEL_5:
    std::wstring::_Tidy_deallocate((__int64)v42);
    if ( propBag )
    {
      winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
    }
    return v7;
  }
  if ( !propBag )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      261LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
LABEL_40:
    std::wstring::_Tidy_deallocate((__int64)v42);
    if ( propBag )
    {
      winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
    }
    return 2147954405LL;
  }
  v36 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v36);
  StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"EdgeUri", (PWSTR *)v9);
  v7 = StrAlloc;
  if ( StrAlloc < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      264LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)StrAlloc);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v36);
    goto LABEL_5;
  }
  if ( !v36 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      266LL,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
LABEL_39:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v36);
    goto LABEL_40;
  }
  v11 = std::wstring::wstring((char **)&v43, v36);
  CDesktopSpotlightOpenContextMenuVerb::TrimWhiteSpaceFromString(v12, (__int64)v37, v11, v13);
  if ( !v38 )
  {
    v14 = 268LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80072EE5LL);
    goto LABEL_38;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreMissing>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuLearnMoreMissing>::GetImpl'::`2'::impl) )
  {
    std::wstring::wstring(v40, v37);
    v15 = (unsigned __int16 **)std::wstring::end(v40, &v29);
    v17 = (unsigned __int16 *)v40;
    if ( v41 > 7 )
    {
      v17 = (unsigned __int16 *)v40[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v30,
      v17,
      *v15,
      v16,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v18 = -1LL;
    if ( std::wstring::find(v40, L"www.bing.com/spotlight?spotlightid=") == -1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        281LL,
        (__int64)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
        (const char *)0x80072EE5LL);
      std::wstring::_Tidy_deallocate((__int64)v40);
LABEL_38:
      std::wstring::_Tidy_deallocate((__int64)v37);
      goto LABEL_39;
    }
    std::wstring::wstring((char **)&v43, L"MI13SP");
    if ( std::wstring::find(v40, L"form=") == -1 )
    {
      v19 = std::wstring::wstring(v34, L"form=");
      v20 = std::wstring::wstring(v33, L"&");
      v21 = std::operator+<unsigned short>(v32, v20, v19);
      v22 = std::operator+<unsigned short>((__int64)v31, (void **)v21, &v43);
      std::wstring::operator=(&v43, v22);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::_Tidy_deallocate((__int64)v32);
      std::wstring::_Tidy_deallocate((__int64)v33);
      std::wstring::_Tidy_deallocate((__int64)v34);
      v23 = v38;
    }
    else
    {
      v23 = std::wstring::find(v40, L"form=") + 5;
    }
    std::wstring::substr((__int64)v37, (__int64)v45, v23, 0xFFFFFFFFFFFFFFFFuLL);
    if ( std::wstring::find(v45, L"&") == -1 || (v24 = v23 + std::wstring::find(v45, L"&"), v24 > v38) )
    {
      v24 = v38;
    }
    v25 = (char *)&v43;
    if ( v44 > 7 )
    {
      v25 = (char *)v43;
    }
    do
    {
      ++v18;
    }
    while ( *(_WORD *)&v25[2 * v18] );
    std::wstring::replace(v37, v23, v24 - v23, v25, v18);
    std::wstring::operator=((char *)this + 24, (char *)v37);
    v26 = v37;
    if ( v39 > 7 )
    {
      v26 = (__int64 **)v37[0];
    }
    v30 = v26;
    v27 = v40;
    if ( v41 > 7 )
    {
      v27 = (char **)v40[0];
    }
    v29 = v27;
    FileExplorerTelemetry::DesktopSpotlightURLSanitized<unsigned short const *,unsigned short const *>(
      (__int64 *)&v29,
      (__int64 *)&v30);
    std::wstring::_Tidy_deallocate((__int64)v45);
    std::wstring::_Tidy_deallocate((__int64)&v43);
    std::wstring::_Tidy_deallocate((__int64)v40);
  }
  else
  {
    v28 = std::wstring::find(v37, L"MC13ER");
    if ( v28 == -1LL )
    {
      v14 = 319LL;
      goto LABEL_37;
    }
    std::wstring::replace(v37, v28, 6uLL, (char *)L"MI13SP", 6uLL);
    std::wstring::operator=((char *)this + 24, (char *)v37);
  }
  std::wstring::_Tidy_deallocate((__int64)v37);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v36);
  std::wstring::_Tidy_deallocate((__int64)v42);
  if ( propBag )
  {
    winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)&propBag);
  }
  return 0LL;
}
