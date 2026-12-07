/*
 * XREFs of ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ??$call@AEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e84bcefeb7ed3703767eef0b25e91c21_@@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=27
bool __fastcall IsImageInDesktopSpotlightLocation(unsigned __int16 *a1)
{
  bool v2; // bl
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rax
  char **v4; // r9
  char **v5; // rcx
  unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  winrt::hstring *v8; // rax
  unsigned __int16 *v9; // rax
  char **v10; // r9
  char **v11; // rcx
  unsigned __int16 *v12; // rdx
  char **v13; // r9
  char **v14; // rcx
  unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int16 *v17; // r8
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rdx
  char **v20; // rcx
  int v21; // eax
  char **v23; // rax
  const unsigned __int16 *v24; // r8
  std::filesystem *v25; // rax
  const unsigned __int16 *v26; // r8
  __int64 v27; // rax
  char **v28; // r9
  char **v29; // rcx
  unsigned __int16 *v30; // rdx
  char **v31; // rcx
  int v32; // eax
  const unsigned __int16 *v33; // r8
  __int64 v34; // rax
  char **v35; // r9
  char **v36; // rcx
  unsigned __int16 *v37; // rdx
  char **v38; // rcx
  int v39; // eax
  const unsigned __int16 *v40; // r8
  std::filesystem *v41; // rax
  const unsigned __int16 *v42; // r8
  std::filesystem *v43; // rax
  __int64 v44; // rax
  char **v45; // r9
  char **v46; // rcx
  unsigned __int16 *v47; // rdx
  unsigned __int16 *v48; // r8
  char **v49; // rcx
  int v50; // eax
  __int64 (__fastcall ***v51)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v52; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v53; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v55[4]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD *v56; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v57[4]; // [rsp+80h] [rbp-88h] BYREF
  const unsigned __int16 *v58; // [rsp+90h] [rbp-78h]
  _BYTE v59[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v60; // [rsp+B8h] [rbp-50h]
  __int64 v61; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v65; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v66[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v67[32]; // [rsp+108h] [rbp+0h] BYREF
  PWSTR ppszPath; // [rsp+128h] [rbp+20h] BYREF
  char *v69[2]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int64 v70; // [rsp+140h] [rbp+38h]
  unsigned __int64 v71; // [rsp+148h] [rbp+40h]
  char *v72[2]; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int64 v73; // [rsp+160h] [rbp+58h]
  unsigned __int64 v74; // [rsp+168h] [rbp+60h]
  char *v75[2]; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v76; // [rsp+180h] [rbp+78h]
  unsigned __int64 v77; // [rsp+188h] [rbp+80h]
  char *v78[2]; // [rsp+190h] [rbp+88h] BYREF
  unsigned __int64 v79; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v80; // [rsp+1A8h] [rbp+A0h]
  char *v81[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned __int64 v82; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v83; // [rsp+1C8h] [rbp+C0h]
  char *v84[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned __int64 v85; // [rsp+1E0h] [rbp+D8h]
  unsigned __int64 v86; // [rsp+1E8h] [rbp+E0h]
  _BYTE v87[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v88[32]; // [rsp+210h] [rbp+108h] BYREF

  v2 = 0;
  if ( aComMicrosoftWi[48] )
  {
    abort();
  }
  v57[0] = 1;
  v57[1] = 48;
  v58 = L"com.microsoft.windows.extension.desktopspotlight";
  v56 = v57;
  v52 = (__int64 *)&v56;
  v60 = &qword_180762438;
  _InterlockedIncrement64(&qword_180762438);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
      &v51,
      (__int64 *)&v56);
    _InterlockedDecrement64(&qword_180762438);
  }
  else
  {
    _InterlockedDecrement64(&qword_180762438);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_e84bcefeb7ed3703767eef0b25e91c21_ &>(
      (__int64)a1,
      &v51,
      &v52);
  }
  v3 = v51;
  if ( v51 )
  {
    std::wstring::wstring(v69, a1);
    v4 = v69;
    if ( v71 > 7 )
    {
      v4 = (char **)v69[0];
    }
    v5 = v69;
    if ( v71 > 7 )
    {
      v5 = (char **)v69[0];
    }
    v6 = (unsigned __int16 *)v69;
    if ( v71 > 7 )
    {
      v6 = (unsigned __int16 *)v69[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v61,
      v6,
      (unsigned __int16 *)v5 + v70,
      v4,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v8 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v51,
                             &v53,
                             v7);
    v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
    std::wstring::wstring(v75, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    v10 = v75;
    if ( v77 > 7 )
    {
      v10 = (char **)v75[0];
    }
    v11 = v75;
    if ( v77 > 7 )
    {
      v11 = (char **)v75[0];
    }
    v12 = (unsigned __int16 *)v75;
    if ( v77 > 7 )
    {
      v12 = (unsigned __int16 *)v75[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v62,
      v12,
      (unsigned __int16 *)v11 + v76,
      v10,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    ppszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPath,
      0LL);
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath) >= 0 )
    {
      std::wstring::wstring(v72, ppszPath);
      v13 = v72;
      if ( v74 > 7 )
      {
        v13 = (char **)v72[0];
      }
      v14 = v72;
      if ( v74 > 7 )
      {
        v14 = (char **)v72[0];
      }
      v15 = (unsigned __int16 *)v72;
      if ( v74 > 7 )
      {
        v15 = (unsigned __int16 *)v72[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v54,
        v15,
        (unsigned __int16 *)v14 + v73,
        v13,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      v16 = v73;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v69, 0LL);
      v17 = (unsigned __int16 *)v72;
      if ( v74 > 7 )
      {
        v17 = (unsigned __int16 *)v72[0];
      }
      v18 = v70;
      v19 = v70;
      if ( v70 >= v16 )
      {
        v19 = v16;
      }
      v20 = v69;
      if ( v71 > 7 )
      {
        v20 = (char **)v69[0];
      }
      LOBYTE(v21) = std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v20, v19, v17, v73);
      if ( v21 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_34:
        std::wstring::_Tidy_deallocate((__int64)v72);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&ppszPath);
        std::wstring::_Tidy_deallocate((__int64)v75);
        std::wstring::_Tidy_deallocate((__int64)v69);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v51);
        return 0;
      }
      v23 = v69;
      if ( v71 > 7 )
      {
        v23 = (char **)v69[0];
      }
      v55[0] = v23;
      v55[1] = v18;
      std::wstring::wstring((__int64)v59, (__int64)v55);
      v25 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v59, (__int64)v66, v24);
      std::filesystem::path::parent_path(v25, (__int64)v87, v26);
      std::wstring::_Tidy_deallocate((__int64)v66);
      std::wstring::_Tidy_deallocate((__int64)v59);
      v27 = std::filesystem::path::filename((std::filesystem *)v87, (__int64)v55);
      if ( *(_QWORD *)(v27 + 24) > 7uLL )
      {
        v27 = *(_QWORD *)v27;
      }
      std::wstring::wstring(v78, (_WORD *)v27);
      std::wstring::_Tidy_deallocate((__int64)v55);
      v28 = v78;
      if ( v80 > 7 )
      {
        v28 = (char **)v78[0];
      }
      v29 = v78;
      if ( v80 > 7 )
      {
        v29 = (char **)v78[0];
      }
      v30 = (unsigned __int16 *)v78;
      if ( v80 > 7 )
      {
        v30 = (unsigned __int16 *)v78[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v63,
        v30,
        (unsigned __int16 *)v29 + v79,
        v28,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      v31 = v78;
      if ( v80 > 7 )
      {
        v31 = (char **)v78[0];
      }
      LOBYTE(v32) = std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v31, v79, L"irisservice", 0xBuLL);
      if ( v32 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
LABEL_49:
        std::wstring::_Tidy_deallocate((__int64)v78);
        std::wstring::_Tidy_deallocate((__int64)v87);
        goto LABEL_34;
      }
      std::filesystem::path::parent_path((std::filesystem *)v87, (__int64)v88, v33);
      v34 = std::filesystem::path::filename((std::filesystem *)v88, (__int64)v66);
      if ( *(_QWORD *)(v34 + 24) > 7uLL )
      {
        v34 = *(_QWORD *)v34;
      }
      std::wstring::wstring(v81, (_WORD *)v34);
      std::wstring::_Tidy_deallocate((__int64)v66);
      v35 = v81;
      if ( v83 > 7 )
      {
        v35 = (char **)v81[0];
      }
      v36 = v81;
      if ( v83 > 7 )
      {
        v36 = (char **)v81[0];
      }
      v37 = (unsigned __int16 *)v81;
      if ( v83 > 7 )
      {
        v37 = (unsigned __int16 *)v81[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v64,
        v37,
        (unsigned __int16 *)v36 + v82,
        v35,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      v38 = v81;
      if ( v83 > 7 )
      {
        v38 = (char **)v81[0];
      }
      LOBYTE(v39) = std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v38, v82, L"microsoft", 9uLL);
      if ( v39 )
      {
        DesktopWallpaperTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate((__int64)v81);
        std::wstring::_Tidy_deallocate((__int64)v88);
        goto LABEL_49;
      }
      v41 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v88, (__int64)v67, v40);
      v43 = (std::filesystem *)std::filesystem::path::parent_path(v41, (__int64)v55, v42);
      v44 = std::filesystem::path::filename(v43, (__int64)v59);
      if ( *(_QWORD *)(v44 + 24) > 7uLL )
      {
        v44 = *(_QWORD *)v44;
      }
      std::wstring::wstring(v84, (_WORD *)v44);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v67);
      v45 = v84;
      if ( v86 > 7 )
      {
        v45 = (char **)v84[0];
      }
      v46 = v84;
      if ( v86 > 7 )
      {
        v46 = (char **)v84[0];
      }
      v47 = (unsigned __int16 *)v84;
      if ( v86 > 7 )
      {
        v47 = (unsigned __int16 *)v84[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v65,
        v47,
        (unsigned __int16 *)v46 + v85,
        v45,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      v48 = (unsigned __int16 *)v75;
      if ( v77 > 7 )
      {
        v48 = (unsigned __int16 *)v75[0];
      }
      v49 = v84;
      if ( v86 > 7 )
      {
        v49 = (char **)v84[0];
      }
      LOBYTE(v50) = std::_Traits_compare<std::char_traits<unsigned short>>((__int64)v49, v85, v48, v76);
      v2 = v50 == 0;
      std::wstring::_Tidy_deallocate((__int64)v84);
      std::wstring::_Tidy_deallocate((__int64)v81);
      std::wstring::_Tidy_deallocate((__int64)v88);
      std::wstring::_Tidy_deallocate((__int64)v78);
      std::wstring::_Tidy_deallocate((__int64)v87);
      std::wstring::_Tidy_deallocate((__int64)v72);
    }
    if ( ppszPath )
    {
      CoTaskMemFree(ppszPath);
    }
    std::wstring::_Tidy_deallocate((__int64)v75);
    std::wstring::_Tidy_deallocate((__int64)v69);
    v3 = v51;
  }
  if ( v3 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v51);
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
