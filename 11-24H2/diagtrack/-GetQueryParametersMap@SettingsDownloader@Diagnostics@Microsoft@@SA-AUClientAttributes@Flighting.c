/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5D5C
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK00@Z @ 0x1800C5A0C (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C5824 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C606C (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$call@AEAV_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstring@param@6@0@Z@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_24__@?0???0ClientAttributes@Flighting@Internal@Windows@2@QEAA@AEBUhstring@param@2@0@Z@@Z @ 0x1800C6BC0 (--$call@AEAV_lambda_24__@-0---0ClientAttributes@Flighting@Internal@Windows@winrt@@QEAA@AEBUhstri.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C7710 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18012B05C (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180194E18 (-GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180198574 (-IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetClientAttributesForApp@?$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180229870 (-GetClientAttributesForApp@-$consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactor.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x180259124 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(__int64 a1)
{
  __int64 v2; // rdx
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v4; // rcx
  __int64 v6; // rax
  int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  Microsoft::Diagnostics::Tenant *v11[2]; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD *v12; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v13[4]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h]
  _DWORD *v15; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v16[4]; // [rsp+68h] [rbp-A0h] BYREF
  const wchar_t *v17; // [rsp+78h] [rbp-90h]
  _DWORD *v18; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v19[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v20; // [rsp+98h] [rbp-70h]
  _QWORD v21[2]; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD *v22; // [rsp+B0h] [rbp-58h] BYREF
  _DWORD v23[4]; // [rsp+B8h] [rbp-50h] BYREF
  const wchar_t *v24; // [rsp+C8h] [rbp-40h]
  __int64 v25; // [rsp+D0h] [rbp-38h]
  _BYTE v26[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v27[32]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v28; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v29; // [rsp+128h] [rbp+20h]
  __int64 v30; // [rsp+130h] [rbp+28h]
  _QWORD v31[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v32; // [rsp+148h] [rbp+40h]
  __int64 v33; // [rsp+150h] [rbp+48h]

  v25 = a1;
  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(v31);
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v31);
  if ( (_DWORD)v32 )
  {
    if ( *(_WORD *)(v2 + 2LL * (unsigned int)v32) )
      abort();
    v13[0] = 1;
    v13[1] = v32;
    v14 = v2;
    v12 = v13;
  }
  else
  {
    v12 = 0LL;
  }
  v16[0] = 1;
  v16[1] = 3;
  v17 = L"utc";
  v15 = v16;
  v21[0] = &v15;
  v21[1] = &v12;
  v11[1] = (Microsoft::Diagnostics::Tenant *)&qword_180473D88;
  _InterlockedIncrement64(&qword_180473D88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory> )
  {
    winrt::impl::consume_Windows_Internal_Flighting_ICommonTargetingAttributesFactory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::GetClientAttributesForApp(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>,
      a1,
      &v15,
      &v12);
    _InterlockedDecrement64(&qword_180473D88);
  }
  else
  {
    _InterlockedDecrement64(&qword_180473D88);
    ___call_AEAV_lambda_24____0___0ClientAttributes_Flighting_Internal_Windows_winrt__QEAA_AEBUhstring_param_6_0_Z____factory_cache_entry_UClientAttributes_Flighting_Internal_Windows_winrt__UICommonTargetingAttributesFactory_2345__impl_winrt__QEAA_A_PAEAV_lambda_24____0___0ClientAttributes_Flighting_Internal_Windows_2_QEAA_AEBUhstring_param_2_0_Z__Z(
      v32,
      a1,
      v21);
  }
  if ( Microsoft::Diagnostics::Utils::Os::IsRunningInContainer() )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v26, L"1");
    winrt::param::hstring::hstring((winrt::param::hstring *)v27, L"isContainer");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
      a1,
      v27,
      v26);
  }
  v11[0] = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750C0, 0LL, 0LL) )
  {
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v28 = *(__m128i *)&off_180384A28;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((__int64)TenantManager, &v28, v11) >= 0
      && v11[0]
      && Microsoft::Diagnostics::Tenant::IsEnabled(v11[0]) )
    {
      Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope(&v28);
      v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v28);
      v7 = v29;
      v8 = 7LL;
      if ( v29 <= 7 )
        v8 = v29;
      if ( (unsigned int)_o__wcsnicmp(v6, L"Default", v8) || v7 != 7 )
      {
        v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v28);
        if ( (_DWORD)v29 )
        {
          if ( *(_WORD *)(v9 + 2LL * (unsigned int)v29) )
            abort();
          v19[0] = 1;
          v19[1] = v29;
          v20 = v9;
          v18 = v19;
        }
        else
        {
          v18 = 0LL;
        }
        v23[0] = 1;
        v23[1] = 17;
        v24 = L"DevHealthMonScope";
        v22 = v23;
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
          a1,
          &v22,
          &v18);
      }
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v28) )
        std::wstring::_Deallocate_for_capacity(v10, v28.m128i_i64[0], v30);
    }
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v31) )
    std::wstring::_Deallocate_for_capacity(v4, v31[0], v33);
  return a1;
}
