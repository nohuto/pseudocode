/*
 * XREFs of IsImageInAppPackageFolder @ 0x18050C454
 * Callers:
 *     CheckWallpaperImagePath @ 0x18050A730 (CheckWallpaperImagePath.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x1800E39B8 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1801B72F8 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z @ 0x18020C7B4 (--$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA-AV-$basic_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ @ 0x18020D604 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x18021C7D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1802A234C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x1802B0A5C (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ @ 0x1804FE95C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpap.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ @ 0x1804FE9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOn_ea_1804FE9C0.c)
 *     ??Kfilesystem@std@@YA?AVpath@01@AEBV201@0@Z @ 0x180509FA8 (--Kfilesystem@std@@YA-AVpath@01@AEBV201@0@Z.c)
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
  const wchar_t *v17; // [rsp+30h] [rbp-79h] BYREF
  __int64 v18; // [rsp+38h] [rbp-71h]
  __int64 v19; // [rsp+40h] [rbp-69h] BYREF
  __int64 *v20[4]; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v21[32]; // [rsp+68h] [rbp-41h] BYREF
  const wchar_t *v22; // [rsp+88h] [rbp-21h] BYREF
  void *v23[2]; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int64 v24; // [rsp+A0h] [rbp-9h]
  unsigned __int64 v25; // [rsp+A8h] [rbp-1h]
  char *v26[4]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 *Src[4]; // [rsp+D0h] [rbp+27h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl)
    || !a1 )
  {
    return 0;
  }
  std::wstring::wstring(v26, a1);
  v4 = (unsigned __int16 **)std::wstring::end(v26, &v19);
  v6 = (unsigned __int16 *)v26;
  if ( v26[3] > (char *)7 )
    v6 = (unsigned __int16 *)v26[0];
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v17,
    v6,
    *v4,
    v5,
    *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
  v22 = 0LL;
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v22);
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v7) >= 0 )
  {
    v17 = L"packages";
    v18 = 8LL;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v21, (__int64)&v17);
    v17 = v22;
    v8 = -1LL;
    do
      ++v8;
    while ( v22[v8] );
    v18 = v8;
    std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v20, (__int64)&v17);
    std::filesystem::operator/(Src, v20);
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::wstring(v23, Src);
    v9 = (unsigned __int16 **)std::wstring::end(v23, &v17);
    v11 = (unsigned __int16 *)v23;
    if ( v25 > 7 )
      v11 = (unsigned __int16 *)v23[0];
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v19,
      v11,
      *v9,
      v10,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v13 = v24;
    if ( v24 )
    {
      v14 = v23;
      if ( v25 > 7 )
        v14 = (void **)v23[0];
      v12 = 92LL;
      if ( *((_WORD *)v14 + v24 - 1) != 92 )
      {
        v15 = v23;
        if ( v25 > 7 )
          v15 = (void **)v23[0];
        if ( *((_WORD *)v15 + v24 - 1) != 47 )
        {
          std::wstring::push_back(v23, 92LL);
          v13 = v24;
        }
      }
    }
    LOBYTE(v16) = std::wstring::compare(v26, v12, v13, v23);
    v2 = v16 == 0;
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
  std::wstring::_Tidy_deallocate((__int64)v26);
  return v2;
}
