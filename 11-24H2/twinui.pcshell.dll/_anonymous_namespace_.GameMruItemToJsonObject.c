/*
 * XREFs of _anonymous_namespace_::GameMruItemToJsonObject
 * Callers:
 *     ?SerializeToJsonFile@JsonGameMruManager@@AEBAXUwrite_lock_required@wil@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_ca425077811c26dd994b3d0531fe1de0_@@@?$factory_cache_entry@UJsonValue@Json@Data@Windows@winrt@@UIJsonValueStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_ca425077811c26dd994b3d0531fe1de0_@@@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateSeparator@?$consume_WindowsUdk_UI_IMenuItemStatics@UIMenuItemStatics@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TimePointToTimeString
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 (__fastcall ***__fastcall anonymous_namespace_::GameMruItemToJsonObject(
        __int64 (__fastcall ***a1)(__int64 a1, __int64 *a2, __int64 *a3),
        __int64 a2))(__int64 a1, __int64 *a2, __int64 *a3)
{
  char **v4; // rax
  __int64 *v5; // rcx
  char *v6; // rdx
  signed int v7; // eax
  __int64 v8; // r8
  __int64 *v9; // rcx
  __int64 v10; // rdx
  signed int v11; // eax
  __int64 v12; // r8
  __int64 *v13; // rcx
  __int64 v14; // rdx
  signed int v15; // eax
  __int64 v16; // r8
  __int64 *v17; // rcx
  __int64 v18; // rdx
  signed int v19; // eax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 (__fastcall **v22)(__int64, __int64 *, __int64 *); // rcx
  std::_Ref_count_base *v23; // rcx
  __int64 (__fastcall ***result)(__int64, __int64 *, __int64 *); // rax
  std::_Ref_count_base *v25; // rcx
  __int64 (__fastcall **v26)(__int64, __int64 *, __int64 *); // [rsp+20h] [rbp-228h] BYREF
  __int64 v27; // [rsp+28h] [rbp-220h] BYREF
  __int64 v28; // [rsp+30h] [rbp-218h] BYREF
  __int64 v29; // [rsp+38h] [rbp-210h] BYREF
  __int64 v30; // [rsp+40h] [rbp-208h] BYREF
  __int64 (__fastcall ***v31)(__int64, __int64 *, __int64 *); // [rsp+48h] [rbp-200h]
  __int64 *v32; // [rsp+58h] [rbp-1F0h] BYREF
  __int64 *v33; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-1E0h] BYREF
  __int64 *v35; // [rsp+70h] [rbp-1D8h] BYREF
  __int64 v36; // [rsp+78h] [rbp-1D0h]
  _DWORD *v37; // [rsp+80h] [rbp-1C8h] BYREF
  _DWORD v38[4]; // [rsp+88h] [rbp-1C0h] BYREF
  __int64 *v39; // [rsp+98h] [rbp-1B0h]
  _DWORD *v40; // [rsp+A0h] [rbp-1A8h] BYREF
  _DWORD v41[4]; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 *v42; // [rsp+B8h] [rbp-190h]
  _DWORD *v43; // [rsp+C0h] [rbp-188h] BYREF
  _DWORD v44[4]; // [rsp+C8h] [rbp-180h] BYREF
  __int64 *v45; // [rsp+D8h] [rbp-170h]
  _DWORD *v46; // [rsp+E0h] [rbp-168h] BYREF
  _DWORD v47[4]; // [rsp+E8h] [rbp-160h] BYREF
  __int64 *v48; // [rsp+F8h] [rbp-150h]
  _DWORD *v49; // [rsp+100h] [rbp-148h]
  _DWORD v50[4]; // [rsp+108h] [rbp-140h] BYREF
  const wchar_t *v51; // [rsp+118h] [rbp-130h]
  _DWORD *v52; // [rsp+120h] [rbp-128h]
  _DWORD v53[4]; // [rsp+128h] [rbp-120h] BYREF
  const WCHAR *v54; // [rsp+138h] [rbp-110h]
  _DWORD *v55; // [rsp+140h] [rbp-108h]
  _DWORD v56[4]; // [rsp+148h] [rbp-100h] BYREF
  const wchar_t *v57; // [rsp+158h] [rbp-F0h]
  _DWORD *v58; // [rsp+160h] [rbp-E8h]
  _DWORD v59[4]; // [rsp+168h] [rbp-E0h] BYREF
  const wchar_t *v60; // [rsp+178h] [rbp-D0h]
  __int64 *v61; // [rsp+180h] [rbp-C8h]
  __int64 *v62; // [rsp+188h] [rbp-C0h]
  __int64 *v63; // [rsp+190h] [rbp-B8h]
  __int64 *v64; // [rsp+198h] [rbp-B0h]
  unsigned int v65; // [rsp+1A0h] [rbp-A8h] BYREF
  __int128 v66; // [rsp+1A8h] [rbp-A0h]
  unsigned int v67; // [rsp+1B8h] [rbp-90h] BYREF
  __int128 v68; // [rsp+1C0h] [rbp-88h]
  unsigned int v69; // [rsp+1D0h] [rbp-78h] BYREF
  __int128 v70; // [rsp+1D8h] [rbp-70h]
  unsigned int v71; // [rsp+1E8h] [rbp-60h] BYREF
  __int128 v72; // [rsp+1F0h] [rbp-58h]
  void *v73[4]; // [rsp+200h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  try
  {
    v31 = a1;
    v36 = a2;
    winrt::Windows::Data::Json::JsonObject::JsonObject(&v26);
    v4 = anonymous_namespace_::TimePointToTimeString((char **)v73, *(__int64 **)a2);
    v5 = (__int64 *)v4;
    v6 = v4[2];
    if ( (unsigned __int64)v4[3] > 7 )
    {
      v5 = (__int64 *)*v4;
    }
    if ( (_DWORD)v6 )
    {
      if ( *((_WORD *)v5 + (unsigned int)v6) )
      {
        abort();
      }
      v38[0] = 1;
      v38[1] = (_DWORD)v6;
      v39 = v5;
      v37 = v38;
    }
    else
    {
      v37 = 0LL;
    }
    v32 = (__int64 *)&v37;
    v61 = &qword_180946D78;
    _InterlockedAdd64(&qword_180946D78, 1uLL);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics> )
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItemStatics<winrt::WindowsUdk::UI::IMenuItemStatics>::CreateSeparator(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>,
        &v27,
        (__int64 *)&v37);
      _InterlockedDecrement64(&qword_180946D78);
    }
    else
    {
      _InterlockedDecrement64(&qword_180946D78);
      winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>::call<_lambda_ca425077811c26dd994b3d0531fe1de0_ &>(
        v5,
        &v27,
        &v32);
    }
    if ( aLastlaunched[12] )
    {
      abort();
    }
    v50[0] = 1;
    v50[1] = 12;
    v51 = L"LastLaunched";
    v49 = v50;
    v65 = 0;
    v66 = 0LL;
    v7 = (*((__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))*v26 + 7))(v26, v50, v27);
    if ( v7 < 0 )
    {
      winrt::throw_hresult(v7, &v65, v8);
    }
    if ( v27 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
    }
    std::wstring::_Tidy_deallocate(v73);
    v9 = (__int64 *)(*(_QWORD *)a2 + 8LL);
    v10 = *(_QWORD *)(*(_QWORD *)a2 + 24LL);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 32LL) > 7uLL )
    {
      v9 = (__int64 *)*v9;
    }
    if ( (_DWORD)v10 )
    {
      if ( *((_WORD *)v9 + (unsigned int)v10) )
      {
        abort();
      }
      v41[0] = 1;
      v41[1] = v10;
      v42 = v9;
      v40 = v41;
    }
    else
    {
      v40 = 0LL;
    }
    v33 = (__int64 *)&v40;
    v62 = &qword_180946D78;
    _InterlockedAdd64(&qword_180946D78, 1uLL);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics> )
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItemStatics<winrt::WindowsUdk::UI::IMenuItemStatics>::CreateSeparator(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>,
        &v28,
        (__int64 *)&v40);
      _InterlockedDecrement64(&qword_180946D78);
    }
    else
    {
      _InterlockedDecrement64(&qword_180946D78);
      winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>::call<_lambda_ca425077811c26dd994b3d0531fe1de0_ &>(
        v9,
        &v28,
        &v33);
    }
    if ( aTitle[5] )
    {
      abort();
    }
    v53[0] = 1;
    v53[1] = 5;
    v54 = L"Title";
    v52 = v53;
    v67 = 0;
    v68 = 0LL;
    v11 = (*((__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))*v26 + 7))(v26, v53, v28);
    if ( v11 < 0 )
    {
      winrt::throw_hresult(v11, &v67, v12);
    }
    if ( v28 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v28);
    }
    v13 = (__int64 *)(*(_QWORD *)a2 + 40LL);
    v14 = *(_QWORD *)(*(_QWORD *)a2 + 56LL);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 64LL) > 7uLL )
    {
      v13 = (__int64 *)*v13;
    }
    if ( (_DWORD)v14 )
    {
      if ( *((_WORD *)v13 + (unsigned int)v14) )
      {
        abort();
      }
      v44[0] = 1;
      v44[1] = v14;
      v45 = v13;
      v43 = v44;
    }
    else
    {
      v43 = 0LL;
    }
    v34 = (__int64 *)&v43;
    v63 = &qword_180946D78;
    _InterlockedAdd64(&qword_180946D78, 1uLL);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics> )
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItemStatics<winrt::WindowsUdk::UI::IMenuItemStatics>::CreateSeparator(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>,
        &v29,
        (__int64 *)&v43);
      _InterlockedDecrement64(&qword_180946D78);
    }
    else
    {
      _InterlockedDecrement64(&qword_180946D78);
      winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>::call<_lambda_ca425077811c26dd994b3d0531fe1de0_ &>(
        v13,
        &v29,
        &v34);
    }
    if ( aAumid[5] )
    {
      abort();
    }
    v56[0] = 1;
    v56[1] = 5;
    v57 = L"Aumid";
    v55 = v56;
    v69 = 0;
    v70 = 0LL;
    v15 = (*((__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))*v26 + 7))(v26, v56, v29);
    if ( v15 < 0 )
    {
      winrt::throw_hresult(v15, &v69, v16);
    }
    if ( v29 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v29);
    }
    v17 = (__int64 *)(*(_QWORD *)a2 + 72LL);
    v18 = *(_QWORD *)(*(_QWORD *)a2 + 88LL);
    if ( *(_QWORD *)(*(_QWORD *)a2 + 96LL) > 7uLL )
    {
      v17 = (__int64 *)*v17;
    }
    if ( (_DWORD)v18 )
    {
      if ( *((_WORD *)v17 + (unsigned int)v18) )
      {
        abort();
      }
      v47[0] = 1;
      v47[1] = v18;
      v48 = v17;
      v46 = v47;
    }
    else
    {
      v46 = 0LL;
    }
    v35 = (__int64 *)&v46;
    v64 = &qword_180946D78;
    _InterlockedAdd64(&qword_180946D78, 1uLL);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics> )
    {
      winrt::impl::consume_WindowsUdk_UI_IMenuItemStatics<winrt::WindowsUdk::UI::IMenuItemStatics>::CreateSeparator(
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>,
        &v30,
        (__int64 *)&v46);
      _InterlockedDecrement64(&qword_180946D78);
    }
    else
    {
      _InterlockedDecrement64(&qword_180946D78);
      winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>::call<_lambda_ca425077811c26dd994b3d0531fe1de0_ &>(
        v17,
        &v30,
        &v35);
    }
    if ( aExepath[7] )
    {
      abort();
    }
    v59[0] = 1;
    v59[1] = 7;
    v60 = L"ExePath";
    v58 = v59;
    v71 = 0;
    v72 = 0LL;
    v19 = (*((__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))*v26 + 7))(v26, v59, v30);
    if ( v19 < 0 )
    {
      winrt::throw_hresult(v19, &v71, v20);
    }
    if ( v30 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v30);
    }
    v22 = v26;
    v26 = 0LL;
    *a1 = v22;
    v23 = *(std::_Ref_count_base **)(a2 + 8);
    if ( v23 )
    {
      std::_Ref_count_base::_Decref(v23);
    }
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5E,
      (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
      v21);
    *v31 = 0LL;
    v25 = *(std::_Ref_count_base **)(v36 + 8);
    if ( v25 )
    {
      std::_Ref_count_base::_Decref(v25);
    }
    return v31;
  }
  return result;
}
