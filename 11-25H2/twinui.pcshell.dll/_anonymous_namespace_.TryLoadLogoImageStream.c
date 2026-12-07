/*
 * XREFs of _anonymous_namespace_::TryLoadLogoImageStream
 * Callers:
 *     _anonymous_namespace_::TryGetPackagedAppTileLogo
 * Callees:
 *     ??$ActivateInstance@ULogoLoader@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AULogoLoader@LogoLoading@UnifiedTile@Shell@WindowsInternal@3@XZ
 *     ??$call@P6A?AULogoLoader@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@AEBUIActivationFactory@Foundation@Windows@6@@Z@?$factory_cache_entry@ULogoLoader@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@UIActivationFactory@Foundation@Windows@6@@impl@winrt@@QEAA?A_P$$QEAP6A?AULogoLoader@LogoLoading@UnifiedTile@Shell@WindowsInternal@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??$wait_get@U?$IAsyncOperation@U?$IKeyValuePair@ULogoInfo@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@UIRandomAccessStream@Streams@Storage@Windows@6@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IKeyValuePair@ULogoInfo@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@UIRandomAccessStream@Streams@Storage@Windows@6@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
winrt *__fastcall anonymous_namespace_::TryLoadLogoImageStream(
        winrt *this,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a3)
{
  signed int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, void **); // rbx
  struct IUnknown *v9; // rdx
  void **v10; // rax
  signed int v11; // eax
  const char *v12; // r9
  winrt *result; // rax
  struct IUnknown *(__fastcall *v14)(struct IUnknown *, __int64 *); // [rsp+38h] [rbp-90h] BYREF
  struct IUnknown v15; // [rsp+40h] [rbp-88h] BYREF
  __int64 v16; // [rsp+48h] [rbp-80h] BYREF
  winrt *v17; // [rsp+50h] [rbp-78h]
  signed int v18; // [rsp+58h] [rbp-70h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-68h] BYREF
  __int128 v20; // [rsp+68h] [rbp-60h]
  __int64 *v21; // [rsp+78h] [rbp-50h]
  struct IUnknown *(__fastcall *v22)(struct IUnknown *, __int64 *); // [rsp+80h] [rbp-48h] BYREF
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v23; // [rsp+88h] [rbp-40h]
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v24; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v17 = this;
    v23 = a2;
    v24 = a3;
    v21 = &qword_18095FD48;
    _InterlockedIncrement64(&qword_18095FD48);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoLoader,winrt::Windows::Foundation::IActivationFactory> )
    {
      winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoLoader>(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoLoader,winrt::Windows::Foundation::IActivationFactory>,
        &v15);
      _InterlockedDecrement64(&qword_18095FD48);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095FD48);
      v22 = _lambda_cb9c074cd4f47cf0d3e01dbc2dd3609e_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoLoader,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoLoader (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        (__int64)this,
        (__int64)&v15,
        (void (__fastcall **)(__int64, __int64 *))&v22);
    }
    v22 = 0LL;
    v19 = 0;
    v20 = 0LL;
    v6 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD, _QWORD, struct IUnknown *(__fastcall **)(struct IUnknown *, __int64 *)))v15.lpVtbl->QueryInterface
          + 6))(
           v15.lpVtbl,
           *(_QWORD *)a2,
           *(_QWORD *)a3,
           &v22);
    winrt::check_hresult((signed int *)&v14, v6, &v19);
    v14 = v22;
    winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoInfo,winrt::Windows::Storage::Streams::IRandomAccessStream>>>(
      (winrt *)&v16,
      (__int64 *)&v14);
    *(_QWORD *)this = 0LL;
    v7 = v16;
    v19 = 0;
    v20 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v16 + 56LL);
    v10 = winrt::put_abi(this, v9);
    v11 = v8(v7, v10);
    winrt::check_hresult(&v18, v11, &v19);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a2);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a3);
    result = this;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x10B,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      v12);
    *(_QWORD *)v17 = 0LL;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v24);
    return v17;
  }
  return result;
}
