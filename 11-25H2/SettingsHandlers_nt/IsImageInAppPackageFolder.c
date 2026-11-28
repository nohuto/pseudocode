/*
 * XREFs of IsImageInAppPackageFolder @ 0x1801F5B4C
 * Callers:
 *     CheckWallpaperImagePath @ 0x1801F5184 (CheckWallpaperImagePath.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1800276F0 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x1800CE818 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800DD92C (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DE150 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z @ 0x1801F4804 (--$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA-AV-$basic_.c)
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z @ 0x1801F4CD4 (--Kfilesystem@std@@YA-AVpath@01@AEBV201@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ @ 0x1801F6F60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogC_ea_1801F6F60.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ @ 0x1801F6FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ @ 0x1801F7024 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOn_ea_1801F7024.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x1801F70B4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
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
  __int64 v13; // r8
  void **v14; // rax
  void **v15; // rax
  void *v16[2]; // [rsp+30h] [rbp-79h] BYREF
  const wchar_t *v17; // [rsp+40h] [rbp-69h] BYREF
  __int64 v18; // [rsp+48h] [rbp-61h]
  __int64 v19; // [rsp+50h] [rbp-59h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v21; // [rsp+68h] [rbp-41h]
  unsigned __int64 v22; // [rsp+70h] [rbp-39h]
  void *v23[4]; // [rsp+78h] [rbp-31h] BYREF
  void *v24[4]; // [rsp+98h] [rbp-11h] BYREF
  void *v25[4]; // [rsp+B8h] [rbp+Fh] BYREF
  void *v26[4]; // [rsp+D8h] [rbp+2Fh] BYREF

  v2 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl)
    || !a1 )
  {
    return 0;
  }
  std::wstring::wstring(v23, a1);
  v4 = (unsigned __int16 **)std::wstring::end(v23, &v19);
  v6 = (unsigned __int16 *)v23;
  if ( v23[3] > (void *)7 )
    v6 = (unsigned __int16 *)v23[0];
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v17,
    v6,
    *v4,
    v5,
    _o_towlower);
  v16[0] = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v16);
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v7) >= 0 )
  {
    v17 = L"packages";
    v18 = 8LL;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v25, (__int64)&v17);
    v17 = (const wchar_t *)v16[0];
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)v16[0] + v8) );
    v18 = v8;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v24, (__int64)&v17);
    std::filesystem::operator/(v26, (__int64)v24);
    std::wstring::_Tidy_deallocate(v24);
    std::wstring::_Tidy_deallocate(v25);
    std::wstring::wstring((__int64)Src, (__int64)v26);
    v9 = (unsigned __int16 **)std::wstring::end(Src, &v17);
    v11 = (unsigned __int16 *)Src;
    if ( v22 > 7 )
      v11 = (unsigned __int16 *)Src[0];
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v19,
      v11,
      *v9,
      v10,
      _o_towlower);
    v13 = v21;
    if ( v21 )
    {
      v14 = Src;
      if ( v22 > 7 )
        v14 = (void **)Src[0];
      v12 = 92LL;
      if ( *((_WORD *)v14 + v21 - 1) != 92 )
      {
        v15 = Src;
        if ( v22 > 7 )
          v15 = (void **)Src[0];
        if ( *((_WORD *)v15 + v21 - 1) != 47 )
        {
          std::wstring::push_back(Src, 92);
          v13 = v21;
        }
      }
    }
    v2 = (unsigned int)std::wstring::compare(v23, v12, v13, Src) == 0;
    std::wstring::_Tidy_deallocate(Src);
    std::wstring::_Tidy_deallocate(v26);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v16);
  std::wstring::_Tidy_deallocate(v23);
  return v2;
}
