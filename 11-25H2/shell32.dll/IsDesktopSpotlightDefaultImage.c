/*
 * XREFs of ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
bool __fastcall IsDesktopSpotlightDefaultImage(unsigned __int16 *a1)
{
  __int64 v2; // rcx
  bool v3; // bl
  __int64 v4; // rax
  char **v5; // r9
  char **v6; // rcx
  unsigned __int16 *v7; // rdx
  winrt::hstring *v8; // rax
  unsigned __int16 *v9; // rax
  char *v10; // r9
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int16 *v14; // r8
  unsigned __int64 v15; // rdx
  char **v16; // rcx
  int v17; // eax
  bool v19; // [rsp+38h] [rbp-69h] BYREF
  __int64 v20; // [rsp+40h] [rbp-61h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-59h] BYREF
  volatile signed __int32 *v22; // [rsp+50h] [rbp-51h] BYREF
  _DWORD *v23; // [rsp+58h] [rbp-49h] BYREF
  _DWORD v24[4]; // [rsp+60h] [rbp-41h] BYREF
  const unsigned __int16 *v25; // [rsp+70h] [rbp-31h]
  __int64 *v26; // [rsp+78h] [rbp-29h]
  __int64 v27; // [rsp+80h] [rbp-21h] BYREF
  __int64 v28; // [rsp+88h] [rbp-19h] BYREF
  char v29[16]; // [rsp+90h] [rbp-11h] BYREF
  unsigned __int64 v30; // [rsp+A0h] [rbp-1h]
  unsigned __int64 v31; // [rsp+A8h] [rbp+7h]
  char *v32[2]; // [rsp+B0h] [rbp+Fh] BYREF
  unsigned __int64 v33; // [rsp+C0h] [rbp+1Fh]
  unsigned __int64 v34; // [rsp+C8h] [rbp+27h]
  char *v35[4]; // [rsp+D0h] [rbp+2Fh] BYREF

  v19 = 0;
  IsDesktopSpotlightDefaultFallbackImage(a1, &v19);
  v3 = v19;
  if ( !v19 )
  {
    if ( aComMicrosoftWi[48] )
    {
      abort();
    }
    v24[0] = 1;
    v24[1] = 48;
    v25 = L"com.microsoft.windows.extension.desktopspotlight";
    v23 = v24;
    v21 = (__int64 *)&v23;
    v26 = &qword_180762438;
    _InterlockedIncrement64(&qword_180762438);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
    {
      winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
        &v20,
        (__int64 *)&v23);
      _InterlockedDecrement64(&qword_180762438);
    }
    else
    {
      _InterlockedDecrement64(&qword_180762438);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        v2,
        &v20,
        &v21);
    }
    v4 = v20;
    if ( v20 )
    {
      std::wstring::wstring(v32, a1);
      v5 = v32;
      if ( v34 > 7 )
      {
        v5 = (char **)v32[0];
      }
      v6 = v32;
      if ( v34 > 7 )
      {
        v6 = (char **)v32[0];
      }
      v7 = (unsigned __int16 *)v32;
      if ( v34 > 7 )
      {
        v7 = (unsigned __int16 *)v32[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v27,
        v7,
        (unsigned __int16 *)v6 + v33,
        v5,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      v8 = (winrt::hstring *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
                               &v20,
                               &v22);
      v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
      std::wstring::wstring(v35, v9);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
      std::operator+<unsigned short>(v29, v35, L"\\DesktopSpotlight\\Assets\\Images\\");
      v10 = v29;
      if ( v31 > 7 )
      {
        v10 = *(char **)v29;
      }
      v11 = (unsigned __int16 *)v29;
      if ( v31 > 7 )
      {
        v11 = *(unsigned __int16 **)v29;
      }
      v12 = (unsigned __int16 *)v29;
      if ( v31 > 7 )
      {
        v12 = *(unsigned __int16 **)v29;
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v28,
        v12,
        &v11[v30],
        v10,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      v13 = v30;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v32, 0LL);
      v14 = (unsigned __int16 *)v29;
      if ( v31 > 7 )
      {
        v14 = *(unsigned __int16 **)v29;
      }
      v15 = v33;
      if ( v33 >= v13 )
      {
        v15 = v13;
      }
      v16 = v32;
      if ( v34 > 7 )
      {
        v16 = (char **)v32[0];
      }
      LOBYTE(v17) = std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v16, v15, v14, v30);
      v3 = v17 == 0;
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)v35);
      std::wstring::_Tidy_deallocate((__int64)v32);
      v4 = v20;
    }
    else
    {
      v3 = v19;
    }
    if ( v4 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v20);
    }
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightDefaultImage: %d %ws", v3, a1);
  return v3;
}
