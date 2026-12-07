/*
 * XREFs of IsImageInAppPackageFolder
 * Callers:
 *     CheckWallpaperImagePath
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
bool __fastcall IsImageInAppPackageFolder(_WORD *a1)
{
  bool v2; // bl
  __int64 v4; // r8
  char **v5; // r9
  unsigned __int16 **v6; // rax
  _WORD *v7; // r9
  unsigned __int16 *v8; // rdx
  void **v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  void **v12; // r9
  unsigned __int16 **v13; // rax
  _WORD *v14; // r9
  unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  void **v18; // rax
  void **v19; // rax
  int v20; // eax
  const wchar_t *v21; // [rsp+30h] [rbp-79h] BYREF
  __int64 v22; // [rsp+38h] [rbp-71h]
  __int64 v23; // [rsp+40h] [rbp-69h] BYREF
  __int64 *v24[4]; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v25[32]; // [rsp+68h] [rbp-41h] BYREF
  const wchar_t *v26; // [rsp+88h] [rbp-21h] BYREF
  void *v27[2]; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+A0h] [rbp-9h]
  unsigned __int64 v29; // [rsp+A8h] [rbp-1h]
  char *v30[3]; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v31; // [rsp+C8h] [rbp+1Fh]
  __int64 *Src[4]; // [rsp+D0h] [rbp+27h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl)
    || !a1 )
  {
    return 0;
  }
  std::wstring::wstring(v30, a1);
  v5 = v30;
  if ( v31 > 7 )
  {
    v5 = (char **)v30[0];
  }
  v6 = (unsigned __int16 **)std::wstring::end(v30, &v23, v4, (__int64)v5);
  v8 = (unsigned __int16 *)v30;
  if ( v31 > 7 )
  {
    v8 = (unsigned __int16 *)v30[0];
  }
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v21,
    v8,
    *v6,
    v7,
    *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
  v26 = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v26);
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v9) >= 0 )
  {
    v21 = L"packages";
    v22 = 8LL;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v25, (__int64)&v21);
    v21 = v26;
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v26[v10] );
    v22 = v10;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v24, (__int64)&v21);
    std::filesystem::operator/((std::filesystem *)Src, v24, (std::filesystem *)v25);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::wstring(v27, Src);
    v12 = v27;
    if ( v29 > 7 )
    {
      v12 = (void **)v27[0];
    }
    v13 = (unsigned __int16 **)std::wstring::end(v27, &v21, v11, (__int64)v12);
    v15 = (unsigned __int16 *)v27;
    if ( v29 > 7 )
    {
      v15 = (unsigned __int16 *)v27[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v23,
      v15,
      *v13,
      v14,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v17 = v28;
    if ( v28 )
    {
      v18 = v27;
      if ( v29 > 7 )
      {
        v18 = (void **)v27[0];
      }
      v16 = 92LL;
      if ( *((_WORD *)v18 + v28 - 1) != 92 )
      {
        v19 = v27;
        if ( v29 > 7 )
        {
          v19 = (void **)v27[0];
        }
        if ( *((_WORD *)v19 + v28 - 1) != 47 )
        {
          std::wstring::push_back(v27, 92LL);
          v17 = v28;
        }
      }
    }
    LOBYTE(v20) = std::wstring::compare((__int64)v30, v16, v17, (unsigned __int16 *)v27);
    v2 = v20 == 0;
    std::wstring::_Tidy_deallocate((__int64)v27);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v26);
  std::wstring::_Tidy_deallocate((__int64)v30);
  return v2;
}
