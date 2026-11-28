/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18001F70C
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x18001E91C (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ?IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18001F9D8 (-IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001F9FC (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$call@AEAV_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@6@0@Z@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x180020270 (--$call@AEAV_lambda_24__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstri.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??R_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@5@0@Z@QEBA@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1800D0490 (--R_lambda_24__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180152944 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x180173234 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F9D80 (-GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18029A4F4 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(__int64 a1)
{
  _QWORD *v2; // rcx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // esi
  __int128 *v8; // rcx
  int v9; // edi
  unsigned __int64 v10; // r8
  int v11; // eax
  int v12; // edi
  __int128 *v13; // rcx
  Microsoft::Diagnostics::Tenant *v14; // [rsp+28h] [rbp-61h] BYREF
  int *v15; // [rsp+30h] [rbp-59h] BYREF
  int v16; // [rsp+38h] [rbp-51h] BYREF
  int v17; // [rsp+3Ch] [rbp-4Dh]
  __int128 *v18; // [rsp+48h] [rbp-41h]
  int *v19; // [rsp+50h] [rbp-39h] BYREF
  int v20; // [rsp+58h] [rbp-31h] BYREF
  int v21; // [rsp+5Ch] [rbp-2Dh]
  const wchar_t *v22; // [rsp+68h] [rbp-21h]
  __int64 v23; // [rsp+70h] [rbp-19h]
  __int128 v24; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp+7h]
  unsigned __int64 v26; // [rsp+98h] [rbp+Fh]
  _QWORD v27[2]; // [rsp+A0h] [rbp+17h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp+27h]
  unsigned __int64 v29; // [rsp+B8h] [rbp+2Fh]

  v23 = a1;
  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(v27);
  v2 = v27;
  if ( v29 > 7 )
    v2 = (_QWORD *)v27[0];
  if ( v28 )
  {
    if ( *((_WORD *)v2 + v28) )
      abort();
    v16 = 1;
    v17 = v28;
    v18 = (__int128 *)v2;
    v15 = &v16;
  }
  else
  {
    v15 = 0LL;
  }
  v20 = 1;
  v21 = 3;
  v22 = L"utc";
  v19 = &v20;
  *(_QWORD *)&v24 = &v19;
  *((_QWORD *)&v24 + 1) = &v15;
  v14 = (Microsoft::Diagnostics::Tenant *)&qword_180486AA8;
  _InterlockedIncrement64(&qword_180486AA8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory> )
  {
    `winrt::Windows::Internal::Flighting::ClientAttributes::ClientAttributes'::`1'::_lambda_24__::operator()(
      &v24,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>);
    _InterlockedDecrement64(&qword_180486AA8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180486AA8);
    ___call_AEAV_lambda_24____0___0ClientAttributes_Flighting_Internal_Windows_winrt__QEAA_AEBUhstring_param_6_0_Z____factory_cache_entry_UClientAttributes_Flighting_Internal_Windows_winrt__UICommonTargetingAttributesFactory_2345__impl_winrt__QEAA_A_PAEAV_lambda_24____0___0ClientAttributes_Flighting_Internal_Windows_2_QEAA_AEBUhstring_param_2_0_Z__Z(
      v2,
      a1,
      &v24);
  }
  if ( Microsoft::Diagnostics::Utils::Os::IsRunningInContainer() )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)&v19, L"1");
    winrt::param::hstring::hstring((winrt::param::hstring *)&v15, L"isContainer");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
      a1,
      &v15,
      &v19);
  }
  v14 = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883D0, 0LL, 0LL) )
  {
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v24 = *(_OWORD *)&off_180390830;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v24, &v14) >= 0
      && v14
      && Microsoft::Diagnostics::Tenant::IsEnabled(v14) )
    {
      Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope(&v24);
      v5 = std::_WChar_traits<wchar_t>::length(L"Default");
      v7 = v5;
      v8 = &v24;
      if ( v26 > 7 )
        v8 = (__int128 *)v24;
      v9 = v25;
      v10 = v25;
      if ( v5 < v25 )
        v10 = v5;
      v11 = _o__wcsnicmp(v8, v6, v10);
      if ( v11 )
        v12 = v11;
      else
        v12 = v9 - v7;
      if ( v12 )
      {
        v13 = &v24;
        if ( v26 > 7 )
          v13 = (__int128 *)v24;
        if ( (_DWORD)v25 )
        {
          if ( *((_WORD *)v13 + (unsigned int)v25) )
            abort();
          v16 = 1;
          v17 = v25;
          v18 = v13;
          v15 = &v16;
        }
        else
        {
          v15 = 0LL;
        }
        v20 = 1;
        v21 = 17;
        v22 = L"DevHealthMonScope";
        v19 = &v20;
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
          a1,
          &v19,
          &v15);
      }
      std::wstring::_Tidy_deallocate(&v24);
    }
  }
  std::wstring::_Tidy_deallocate(v27);
  return a1;
}
