/*
 * XREFs of ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1800E2630
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DA708 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E0CEC (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x1800E3520 (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x1800E39B8 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x1800E3A1C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1802118C0 (-Find@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionSta.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x180217008 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18021C824 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18021D084 (-CreateContainerVisual@-$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18022F994 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z @ 0x1804C6498 (--$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@-$factory_cache_entry@UAppExtension@AppE.c)
 */

// Hidden C++ exception states: #wind=7
bool __fastcall IsDesktopSpotlightDefaultImage(unsigned __int16 *a1)
{
  __int64 v2; // rcx
  bool v3; // bl
  __int64 v4; // rax
  char **v5; // r9
  char **v6; // rcx
  char **v7; // rdx
  winrt::hstring *v8; // rax
  unsigned __int16 *v9; // rax
  _QWORD *v10; // r9
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  unsigned __int64 v13; // rbx
  _QWORD *v14; // r8
  unsigned __int64 v15; // rdx
  char **v16; // rcx
  bool v18; // [rsp+38h] [rbp-69h] BYREF
  __int64 v19; // [rsp+40h] [rbp-61h] BYREF
  _DWORD **v20; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-51h] BYREF
  _DWORD *v22; // [rsp+58h] [rbp-49h] BYREF
  _DWORD v23[4]; // [rsp+60h] [rbp-41h] BYREF
  const unsigned __int16 *v24; // [rsp+70h] [rbp-31h]
  __int64 *v25; // [rsp+78h] [rbp-29h]
  char v26; // [rsp+80h] [rbp-21h] BYREF
  char v27; // [rsp+88h] [rbp-19h] BYREF
  _QWORD v28[2]; // [rsp+90h] [rbp-11h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-1h]
  unsigned __int64 v30; // [rsp+A8h] [rbp+7h]
  char *v31[2]; // [rsp+B0h] [rbp+Fh] BYREF
  unsigned __int64 v32; // [rsp+C0h] [rbp+1Fh]
  unsigned __int64 v33; // [rsp+C8h] [rbp+27h]
  char *v34[4]; // [rsp+D0h] [rbp+2Fh] BYREF

  v18 = 0;
  IsDesktopSpotlightDefaultFallbackImage(a1, &v18);
  v3 = v18;
  if ( !v18 )
  {
    if ( aComMicrosoftWi[48] )
      abort();
    v23[0] = 1;
    v23[1] = 48;
    v24 = L"com.microsoft.windows.extension.desktopspotlight";
    v22 = v23;
    v20 = &v22;
    v25 = &qword_180762438;
    _InterlockedIncrement64(&qword_180762438);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
    {
      winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
        &v19,
        &v22);
      _InterlockedDecrement64(&qword_180762438);
    }
    else
    {
      _InterlockedDecrement64(&qword_180762438);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
        v2,
        &v19,
        &v20);
    }
    v4 = v19;
    if ( v19 )
    {
      std::wstring::wstring(v31, a1);
      v5 = v31;
      if ( v33 > 7 )
        LODWORD(v5) = v31[0];
      v6 = v31;
      if ( v33 > 7 )
        LODWORD(v6) = v31[0];
      v7 = v31;
      if ( v33 > 7 )
        LODWORD(v7) = v31[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        (unsigned int)&v26,
        (_DWORD)v7,
        (_DWORD)v6 + 2 * v32,
        (_DWORD)v5,
        *(__int64 *)&_o_towlower);
      v8 = (winrt::hstring *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
                               &v19,
                               v21);
      v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
      std::wstring::wstring(v34, v9);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v21);
      std::operator+<unsigned short>(v28);
      v10 = v28;
      if ( v30 > 7 )
        LODWORD(v10) = v28[0];
      v11 = v28;
      if ( v30 > 7 )
        LODWORD(v11) = v28[0];
      v12 = v28;
      if ( v30 > 7 )
        LODWORD(v12) = v28[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        (unsigned int)&v27,
        (_DWORD)v12,
        (_DWORD)v11 + 2 * v29,
        (_DWORD)v10,
        *(__int64 *)&_o_towlower);
      v13 = v29;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(v31, 0LL);
      v14 = v28;
      if ( v30 > 7 )
        v14 = (_QWORD *)v28[0];
      v15 = v32;
      if ( v32 >= v13 )
        v15 = v13;
      v16 = v31;
      if ( v33 > 7 )
        v16 = (char **)v31[0];
      v3 = (unsigned int)std::_Traits_compare<std::char_traits<unsigned short>>(v16, v15, v14, v29) == 0;
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::wstring::_Tidy_deallocate((__int64)v31);
      v4 = v19;
    }
    else
    {
      v3 = v18;
    }
    if ( v4 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightDefaultImage: %d %ws", v3, a1);
  return v3;
}
