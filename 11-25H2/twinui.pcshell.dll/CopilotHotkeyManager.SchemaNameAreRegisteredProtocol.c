/*
 * XREFs of ?SchemaNameAreRegisteredProtocol@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 * Callers:
 *     ?ValidateAppExtensionProperties@CopilotHotkeyManager@@AEAA_NAEAUTargetAppExtensionDetails@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$call@AEAV_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_@@@?$factory_cache_entry@UProtocol@StateRepository@Internal@Windows@winrt@@UIProtocolStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ??R_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_@@QEBA@AEBUIProtocolStatics@StateRepository@Internal@Windows@winrt@@@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Other@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
char __fastcall CopilotHotkeyManager::SchemaNameAreRegisteredProtocol(
        CopilotHotkeyManager *this,
        const struct TargetAppExtensionDetails *a2)
{
  unsigned int v3; // esi
  winrt::hstring *v4; // rax
  unsigned __int16 *v5; // rax
  __int64 *v6; // rbx
  __int64 *v7; // rax
  winrt::hstring *v8; // rax
  unsigned __int16 *v9; // rax
  unsigned __int128 v10; // kr00_16
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // r15d
  struct IUnknown *v15; // rdx
  int NetworkConnectivityLevel; // r12d
  __int64 v17; // rbx
  int v18; // esi
  __int64 (__fastcall *v19)(__int64, _QWORD, void **); // rdi
  void **v20; // rax
  signed int v21; // eax
  signed int v22; // eax
  __m128i v23; // xmm1
  __int64 *v24; // rax
  __int64 v26; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D8h]
  __int64 v28; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v31; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v33; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int128 v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+78h] [rbp-90h]
  signed int v36; // [rsp+80h] [rbp-88h] BYREF
  signed int v37; // [rsp+84h] [rbp-84h] BYREF
  volatile signed __int32 *v38; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v39; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v40; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v41; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+A8h] [rbp-60h]
  __int64 *v43[4]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v44; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v45; // [rsp+D8h] [rbp-30h]
  unsigned int v46; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v47; // [rsp+F0h] [rbp-18h]
  __int64 v48; // [rsp+100h] [rbp-8h] BYREF
  __int64 v49; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v50[32]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v51[32]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v52[32]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v53[32]; // [rsp+180h] [rbp+78h] BYREF
  unsigned __int16 *v54[4]; // [rsp+1A0h] [rbp+98h] BYREF
  void *v55[4]; // [rsp+1C0h] [rbp+B8h] BYREF
  void *v56[4]; // [rsp+1E0h] [rbp+D8h] BYREF

  v3 = 0;
  LODWORD(v27) = 0;
  if ( !*((_QWORD *)a2 + 15) )
  {
    return 1;
  }
  winrt::param::hstring::hstring((__int64)v50, (_QWORD *)a2 + 13);
  winrt::Windows::Foundation::Uri::Uri(
    (winrt::Windows::Foundation::Uri *)&v30,
    (const struct winrt::param::hstring *)v50);
  winrt::param::hstring::hstring((__int64)v51, (_QWORD *)a2 + 18);
  winrt::Windows::Foundation::Uri::Uri(
    (winrt::Windows::Foundation::Uri *)&v29,
    (const struct winrt::param::hstring *)v51);
  v34 = 0LL;
  v35 = 0LL;
  v4 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
                           &v30,
                           &v38);
  v5 = (unsigned __int16 *)winrt::hstring::c_str(v4);
  std::wstring::wstring((char **)v55, v5);
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(&v34, (__int64)v55);
  std::wstring::_Tidy_deallocate(v55);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
  v6 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
         &v29,
         &v40);
  v7 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
         &v30,
         &v39);
  LOBYTE(v6) = winrt::operator==(v7, v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v40);
  if ( !(_BYTE)v6 )
  {
    v8 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
                             &v29,
                             &v41);
    v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
    std::wstring::wstring((char **)v56, v9);
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(&v34, (__int64)v56);
    std::wstring::_Tidy_deallocate(v56);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
  }
  v10 = v34;
  v42 = *((_QWORD *)&v34 + 1);
LABEL_5:
  if ( (_QWORD)v10 == *((_QWORD *)&v10 + 1) )
  {
    std::vector<std::wstring>::_Tidy((__int64)&v34);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
    return 1;
  }
  std::wstring::wstring((__int64)v54, v10);
  v11 = (const unsigned __int16 *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) > 7uLL )
  {
    v11 = *(const unsigned __int16 **)v11;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v53, v11);
  v12 = (const unsigned __int16 *)v54;
  if ( v54[3] > (unsigned __int16 *)7 )
  {
    v12 = v54[0];
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v52, v12);
  v32 = 0LL;
  v43[0] = &v32;
  v43[1] = (__int64 *)v52;
  v43[2] = (__int64 *)v53;
  v43[3] = &qword_18095E328;
  _InterlockedIncrement64(&qword_18095E328);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics> )
  {
    _lambda_1f6603b1e5c109f0f3ba4e8d321f694a_::operator()(
      v43,
      &v26,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics>);
    _InterlockedDecrement64(&qword_18095E328);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095E328);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics>::call<_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_ &>(
      v13,
      &v26,
      v43);
  }
  v3 |= 3u;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
  if ( (unsigned int)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v26) )
  {
    v14 = 0;
    NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v26);
    v17 = v26;
    while ( v14 != NetworkConnectivityLevel )
    {
      v28 = 0LL;
      v18 = v3 | 8;
      LODWORD(v27) = v18;
      v44 = 0;
      v45 = 0LL;
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v17 + 48LL);
      v20 = winrt::put_abi((winrt *)&v28, v15);
      v21 = v19(v17, v14, v20);
      winrt::check_hresult(&v36, v21, &v44);
      v33 = 0LL;
      v46 = 0;
      v47 = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v28 + 88LL))(v28, &v33);
      winrt::check_hresult(&v37, v22, &v46);
      v31 = v33;
      v3 = v18 & 0xFFFFFFE3 | 0x14;
      LODWORD(v27) = v3;
      v23 = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>(a2, &v48);
      v24 = winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v31, &v49);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(
             *v24,
             v24[1],
             v23.m128i_i64[0],
             _mm_srli_si128(v23, 8).m128i_i64[0]) )
      {
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
        std::wstring::_Tidy_deallocate((void **)v54);
        v10 = __PAIR128__(v42, (__int64)v10 + 32);
        goto LABEL_5;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
      ++v14;
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
  std::wstring::_Tidy_deallocate((void **)v54);
  std::vector<std::wstring>::_Tidy((__int64)&v34);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
  return 0;
}
