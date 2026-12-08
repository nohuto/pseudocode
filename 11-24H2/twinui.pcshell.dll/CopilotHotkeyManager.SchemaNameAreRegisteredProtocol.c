/*
 * XREFs of ?SchemaNameAreRegisteredProtocol@CopilotHotkeyManager@@AEAA_NAEBUTargetAppExtensionDetails@@@Z
 * Callers:
 *     ?ValidateAppExtensionProperties@CopilotHotkeyManager@@AEAA_NAEAUTargetAppExtensionDetails@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$call@AEAV_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_@@@?$factory_cache_entry@UProtocol@StateRepository@Internal@Windows@winrt@@UIProtocolStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0Uri@Foundation@Windows@winrt@@QEAA@AEBUhstring@param@3@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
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
  __int64 v24; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h]
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v31; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int128 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h]
  signed int v34; // [rsp+80h] [rbp-88h] BYREF
  signed int v35; // [rsp+84h] [rbp-84h] BYREF
  volatile signed __int32 *v36; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v37; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v38; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v39; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v40; // [rsp+A8h] [rbp-60h]
  __int64 *v41[4]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v42; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-30h]
  unsigned int v44; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v45; // [rsp+F0h] [rbp-18h]
  _BYTE v46[32]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v47[32]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v48[32]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v49[32]; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int16 *v50[4]; // [rsp+180h] [rbp+78h] BYREF
  void *v51[4]; // [rsp+1A0h] [rbp+98h] BYREF
  void *v52[4]; // [rsp+1C0h] [rbp+B8h] BYREF

  v3 = 0;
  LODWORD(v25) = 0;
  if ( !*((_QWORD *)a2 + 15) )
  {
    return 1;
  }
  winrt::param::hstring::hstring((__int64)v46, (_QWORD *)a2 + 13);
  winrt::Windows::Foundation::Uri::Uri(
    (winrt::Windows::Foundation::Uri *)&v28,
    (const struct winrt::param::hstring *)v46);
  winrt::param::hstring::hstring((__int64)v47, (_QWORD *)a2 + 18);
  winrt::Windows::Foundation::Uri::Uri(
    (winrt::Windows::Foundation::Uri *)&v27,
    (const struct winrt::param::hstring *)v47);
  v32 = 0LL;
  v33 = 0LL;
  v4 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
                           &v28,
                           &v36);
  v5 = (unsigned __int16 *)winrt::hstring::c_str(v4);
  std::wstring::wstring((char **)v51, v5);
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(&v32, (__int64)v51);
  std::wstring::_Tidy_deallocate(v51);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
  v6 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
         &v27,
         &v38);
  v7 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
         &v28,
         &v37);
  LOBYTE(v6) = winrt::operator==(v7, v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
  if ( !(_BYTE)v6 )
  {
    v8 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
                             &v27,
                             &v39);
    v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
    std::wstring::wstring((char **)v52, v9);
    std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(&v32, (__int64)v52);
    std::wstring::_Tidy_deallocate(v52);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
  }
  v10 = v32;
  v40 = *((_QWORD *)&v32 + 1);
LABEL_5:
  if ( (_QWORD)v10 == *((_QWORD *)&v10 + 1) )
  {
    std::vector<std::wstring>::_Tidy((__int64)&v32);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
    return 1;
  }
  std::wstring::wstring((__int64)v50, (_RTL_CRITICAL_SECTION *)v10);
  v11 = (const unsigned __int16 *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) > 7uLL )
  {
    v11 = *(const unsigned __int16 **)v11;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v49, v11);
  v12 = (const unsigned __int16 *)v50;
  if ( v50[3] > (unsigned __int16 *)7 )
  {
    v12 = v50[0];
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v48, v12);
  v30 = 0LL;
  v41[0] = &v30;
  v41[1] = (__int64 *)v48;
  v41[2] = (__int64 *)v49;
  v41[3] = &qword_1809480E8;
  _InterlockedIncrement64(&qword_1809480E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics> )
  {
    _lambda_1f6603b1e5c109f0f3ba4e8d321f694a_::operator()(
      v41,
      &v24,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics>);
    _InterlockedDecrement64(&qword_1809480E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809480E8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::Protocol,winrt::Windows::Internal::StateRepository::IProtocolStatics>::call<_lambda_1f6603b1e5c109f0f3ba4e8d321f694a_ &>(
      v13,
      &v24,
      v41);
  }
  v3 |= 3u;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
  if ( (unsigned int)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v24) )
  {
    v14 = 0;
    NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v24);
    v17 = v24;
    while ( v14 != NetworkConnectivityLevel )
    {
      v26 = 0LL;
      v18 = v3 | 8;
      LODWORD(v25) = v18;
      v42 = 0;
      v43 = 0LL;
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v17 + 48LL);
      v20 = winrt::put_abi((winrt *)&v26, v15);
      v21 = v19(v17, v14, v20);
      winrt::check_hresult(&v34, v21, &v42);
      v31 = 0LL;
      v44 = 0;
      v45 = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v26 + 88LL))(v26, &v31);
      winrt::check_hresult(&v35, v22, &v44);
      v29 = v31;
      v3 = v18 & 0xFFFFFFE3 | 0x14;
      LODWORD(v25) = v3;
      if ( winrt::operator==((__int64)&v29, a2) )
      {
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
        std::wstring::_Tidy_deallocate((void **)v50);
        v10 = __PAIR128__(v40, (__int64)v10 + 32);
        goto LABEL_5;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      ++v14;
    }
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  std::wstring::_Tidy_deallocate((void **)v50);
  std::vector<std::wstring>::_Tidy((__int64)&v32);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
  return 0;
}
