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
  __int64 v4; // r8
  void **v5; // r9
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
  void *v21[2]; // [rsp+30h] [rbp-79h] BYREF
  const wchar_t *v22; // [rsp+40h] [rbp-69h] BYREF
  __int64 v23; // [rsp+48h] [rbp-61h]
  __int64 v24; // [rsp+50h] [rbp-59h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-41h]
  unsigned __int64 v27; // [rsp+70h] [rbp-39h]
  void *v28[3]; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int64 v29; // [rsp+90h] [rbp-19h]
  void *v30[4]; // [rsp+98h] [rbp-11h] BYREF
  void *v31[4]; // [rsp+B8h] [rbp+Fh] BYREF
  void *v32[4]; // [rsp+D8h] [rbp+2Fh] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl)
    || !a1 )
  {
    return 0;
  }
  std::wstring::wstring(v28, a1);
  v5 = v28;
  if ( v29 > 7 )
  {
    v5 = (void **)v28[0];
  }
  v6 = (unsigned __int16 **)std::wstring::end(v28, &v24, v4, (__int64)v5);
  v8 = (unsigned __int16 *)v28;
  if ( v29 > 7 )
  {
    v8 = (unsigned __int16 *)v28[0];
  }
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v22,
    v8,
    *v6,
    v7,
    _o_towlower);
  v21[0] = 0LL;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v21);
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v9) >= 0 )
  {
    v22 = L"packages";
    v23 = 8LL;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v31, (__int64)&v22);
    v22 = (const wchar_t *)v21[0];
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *((_WORD *)v21[0] + v10) );
    v23 = v10;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v30, (__int64)&v22);
    std::filesystem::operator/((std::filesystem *)v32, (__int64)v30, (std::filesystem *)v31);
    std::wstring::_Tidy_deallocate(v30);
    std::wstring::_Tidy_deallocate(v31);
    std::wstring::wstring((__int64)Src, (__int64)v32);
    v12 = Src;
    if ( v27 > 7 )
    {
      v12 = (void **)Src[0];
    }
    v13 = (unsigned __int16 **)std::wstring::end(Src, &v22, v11, (__int64)v12);
    v15 = (unsigned __int16 *)Src;
    if ( v27 > 7 )
    {
      v15 = (unsigned __int16 *)Src[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v24,
      v15,
      *v13,
      v14,
      _o_towlower);
    v17 = v26;
    if ( v26 )
    {
      v18 = Src;
      if ( v27 > 7 )
      {
        v18 = (void **)Src[0];
      }
      v16 = 92LL;
      if ( *((_WORD *)v18 + v26 - 1) != 92 )
      {
        v19 = Src;
        if ( v27 > 7 )
        {
          v19 = (void **)Src[0];
        }
        if ( *((_WORD *)v19 + v26 - 1) != 47 )
        {
          std::wstring::push_back(Src, 92);
          v17 = v26;
        }
      }
    }
    LOBYTE(v20) = std::wstring::compare((__int64)v28, v16, v17, (unsigned __int16 *)Src);
    v2 = v20 == 0;
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v32);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v21);
  std::wstring::_Tidy_deallocate(v28);
  return v2;
}
