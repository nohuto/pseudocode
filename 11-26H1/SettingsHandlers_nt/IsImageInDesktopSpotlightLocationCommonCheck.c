/*
 * XREFs of IsImageInDesktopSpotlightLocationCommonCheck @ 0x18019BD4C
 * Callers:
 *     CheckWallpaperImagePath @ 0x18019AC84 (CheckWallpaperImagePath.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18004832C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180073034 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x180078220 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18012926C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z @ 0x18019A2C0 (--$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA-AV-$basic_.c)
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z @ 0x18019A2F8 (--$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@-$factory_cache_entry@UAppExtension@AppE.c)
 *     ??R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x18019A978 (--R_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@QEBA@AEBUIAppExtensionStatics@AppExtensions@Applic.c)
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18019C9A0 (-PackageFamilyName@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtens.c)
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x18019CE54 (-TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x18019D044 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHQEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x18019D078 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x18019D744 (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x18019D9C0 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 */

// Hidden C++ exception states: #wind=27
bool __fastcall IsImageInDesktopSpotlightLocationCommonCheck(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  unsigned __int16 *v4; // rax
  winrt::hstring *v5; // rax
  const WCHAR *v6; // rax
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int16 *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int16 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int16 *v22; // rax
  int v23; // eax
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  _BYTE v30[16]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31; // [rsp+88h] [rbp-78h]
  _BYTE v32[16]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-58h]
  _BYTE v34[32]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v35[16]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-18h]
  _BYTE v37[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v38; // [rsp+108h] [rbp+8h]
  _BYTE v39[32]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v40[16]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v41; // [rsp+148h] [rbp+48h]
  _BYTE v42[32]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v43[32]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v44[32]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v45[32]; // [rsp+1B8h] [rbp+B8h] BYREF

  v2 = 0;
  winrt::param::hstring::hstring((winrt::param::hstring *)v34, L"com.microsoft.windows.extension.desktopspotlight");
  ppszPath = (PWSTR)v34;
  v27 = (volatile signed __int32 *)&qword_1803A1DB8;
  _InterlockedIncrement64(&qword_1803A1DB8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    _lambda_e84bcefeb7ed3703767eef0b25e91c21_::operator()(
      &ppszPath,
      &v25,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>);
    _InterlockedDecrement64(&qword_1803A1DB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A1DB8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
      v3,
      (__int64)&v25,
      (__int64)&ppszPath);
  }
  if ( v25 )
  {
    std::wstring::wstring((__int64)v28, a1);
    v4 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v27,
      v4,
      &v4[v29],
      v4,
      _o_towlower);
    v5 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v25,
                             &v27);
    v6 = winrt::hstring::c_str(v5);
    std::wstring::wstring((__int64)v32, (__int64)v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
    v7 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v32);
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      v26,
      v7,
      &v7[v33],
      v7,
      _o_towlower);
    ppszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPath,
      0LL);
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath) >= 0 )
    {
      std::wstring::wstring((__int64)v30, (__int64)ppszPath);
      v8 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v30);
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v26,
        v8,
        &v8[v31],
        v8,
        _o_towlower);
      if ( (unsigned int)std::wstring::compare(v28, v9, v31, v30) )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_8:
        std::wstring::_Tidy_deallocate((__int64)v30);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPath);
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v28);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v25);
        return 0;
      }
      v26[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v28);
      v26[1] = v29;
      std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v34, (__int64)v26);
      v11 = std::filesystem::path::parent_path(v34, v43);
      std::filesystem::path::parent_path(v11, v39);
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::_Tidy_deallocate((__int64)v34);
      v12 = std::filesystem::path::filename(v39, v44);
      v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v12);
      std::wstring::wstring((__int64)v35, v13);
      std::wstring::_Tidy_deallocate((__int64)v44);
      v14 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v35);
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v26,
        v14,
        &v14[v36],
        v14,
        _o_towlower);
      if ( (unsigned int)std::wstring::compare(v35, L"irisservice") )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
LABEL_11:
        std::wstring::_Tidy_deallocate((__int64)v35);
        std::wstring::_Tidy_deallocate((__int64)v39);
        goto LABEL_8;
      }
      std::filesystem::path::parent_path(v39, v42);
      v15 = std::filesystem::path::filename(v42, v44);
      v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v15);
      std::wstring::wstring((__int64)v37, v16);
      std::wstring::_Tidy_deallocate((__int64)v44);
      v17 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v37);
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v26,
        v17,
        &v17[v38],
        v17,
        _o_towlower);
      if ( (unsigned int)std::wstring::compare(v37, L"microsoft") )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate((__int64)v37);
        std::wstring::_Tidy_deallocate((__int64)v42);
        goto LABEL_11;
      }
      v18 = std::filesystem::path::parent_path(v42, v45);
      v19 = std::filesystem::path::parent_path(v18, v34);
      v20 = std::filesystem::path::filename(v19, v43);
      v21 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v20);
      std::wstring::wstring((__int64)v40, v21);
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::wstring::_Tidy_deallocate((__int64)v45);
      v22 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v40);
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v26,
        v22,
        &v22[v41],
        v22,
        _o_towlower);
      LOBYTE(v23) = std::wstring::compare((__int64)v40, (__int64)v32);
      v2 = v23 == 0;
      std::wstring::_Tidy_deallocate((__int64)v40);
      std::wstring::_Tidy_deallocate((__int64)v37);
      std::wstring::_Tidy_deallocate((__int64)v42);
      std::wstring::_Tidy_deallocate((__int64)v35);
      std::wstring::_Tidy_deallocate((__int64)v39);
      std::wstring::_Tidy_deallocate((__int64)v30);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPath);
    std::wstring::_Tidy_deallocate((__int64)v32);
    std::wstring::_Tidy_deallocate((__int64)v28);
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v25);
  DesktopPersonalizationTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
