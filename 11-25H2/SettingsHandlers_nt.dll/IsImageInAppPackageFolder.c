/*
 * XREFs of IsImageInAppPackageFolder
 * Callers:
 *     CheckWallpaperImagePath
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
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
  unsigned __int16 **v4; // rax
  _WORD *v5; // r9
  unsigned __int16 *v6; // rdx
  void **v7; // rax
  __int64 v8; // rcx
  unsigned __int16 **v9; // rax
  _WORD *v10; // r9
  unsigned __int16 *v11; // rdx
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  void **v14; // rax
  void **v15; // rax
  int v16; // eax
  void *v17[2]; // [rsp+30h] [rbp-79h] BYREF
  const wchar_t *v18; // [rsp+40h] [rbp-69h] BYREF
  __int64 v19; // [rsp+48h] [rbp-61h]
  __int64 v20; // [rsp+50h] [rbp-59h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp-41h]
  unsigned __int64 v23; // [rsp+70h] [rbp-39h]
  void *v24[4]; // [rsp+78h] [rbp-31h] BYREF
  void *v25[4]; // [rsp+98h] [rbp-11h] BYREF
  void *v26[4]; // [rsp+B8h] [rbp+Fh] BYREF
  void *v27[4]; // [rsp+D8h] [rbp+2Fh] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl)
    || !a1 )
  {
    return 0;
  }
  std::wstring::wstring(v24, a1);
  v4 = (unsigned __int16 **)std::wstring::end(v24, &v20);
  v6 = (unsigned __int16 *)v24;
  if ( v24[3] > (void *)7 )
  {
    v6 = (unsigned __int16 *)v24[0];
  }
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v18,
    v6,
    *v4,
    v5,
    _o_towlower);
  v17[0] = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v17);
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v7) >= 0 )
  {
    v18 = L"packages";
    v19 = 8LL;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v26, (__int64)&v18);
    v18 = (const wchar_t *)v17[0];
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *((_WORD *)v17[0] + v8) );
    v19 = v8;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v25, (__int64)&v18);
    std::filesystem::operator/((std::filesystem *)v27, (__int64)v25, (std::filesystem *)v26);
    std::wstring::_Tidy_deallocate(v25);
    std::wstring::_Tidy_deallocate(v26);
    std::wstring::wstring((__int64)Src, (__int64)v27);
    v9 = (unsigned __int16 **)std::wstring::end(Src, &v18);
    v11 = (unsigned __int16 *)Src;
    if ( v23 > 7 )
    {
      v11 = (unsigned __int16 *)Src[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v20,
      v11,
      *v9,
      v10,
      _o_towlower);
    v13 = v22;
    if ( v22 )
    {
      v14 = Src;
      if ( v23 > 7 )
      {
        v14 = (void **)Src[0];
      }
      v12 = 92LL;
      if ( *((_WORD *)v14 + v22 - 1) != 92 )
      {
        v15 = Src;
        if ( v23 > 7 )
        {
          v15 = (void **)Src[0];
        }
        if ( *((_WORD *)v15 + v22 - 1) != 47 )
        {
          std::wstring::push_back(Src, 92);
          v13 = v22;
        }
      }
    }
    LOBYTE(v16) = std::wstring::compare((__int64)v24, v12, v13, (unsigned __int16 *)Src);
    v2 = v16 == 0;
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v27);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v17);
  std::wstring::_Tidy_deallocate(v24);
  return v2;
}
