/*
 * XREFs of _anonymous_namespace_::CreateTileInStoreIfNeeded
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$as@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUISecondaryTilePrivate@StartScreen@UI@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_IAppInfo@UIAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c69665caff2d50ec203020b961f10e03_::__lambda_c69665caff2d50ec203020b961f10e03_
 *     _lambda_c69665caff2d50ec203020b961f10e03_::_lambda_c69665caff2d50ec203020b961f10e03_
 *     wil::scope_exit__lambda_c69665caff2d50ec203020b961f10e03___
 */

// Hidden C++ exception states: #wind=4
volatile signed __int32 *__fastcall anonymous_namespace_::CreateTileInStoreIfNeeded(
        volatile signed __int32 *a1,
        __int128 *a2,
        __int64 *a3)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rdx
  volatile signed __int32 *v8; // rbx
  signed int v9; // eax
  signed int v10; // eax
  char **v11; // rax
  _OWORD *v12; // rax
  volatile signed __int32 *v14; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-31h] BYREF
  signed int v16; // [rsp+30h] [rbp-29h] BYREF
  void *v17; // [rsp+38h] [rbp-21h] BYREF
  __int128 v18; // [rsp+40h] [rbp-19h]
  __int64 *v19; // [rsp+58h] [rbp-1h]
  _OWORD v20[5]; // [rsp+60h] [rbp+7h] BYREF

  v14 = a1;
  v19 = a3;
  v15 = 0LL;
  if ( *a3 )
  {
    v6 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IAppInfo<winrt::Windows::ApplicationModel::IAppInfo>::AppUserModelId(
                                       a3,
                                       &v14);
    if ( &v15 != v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(&v15, v7);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
    winrt::impl::as<winrt::Windows::Internal::UI::StartScreen::ISecondaryTilePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v14,
      (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*a3);
    LODWORD(v17) = 0;
    v18 = 0LL;
    v8 = v14;
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 96LL))(v14);
    winrt::check_hresult(&v16, v9, (unsigned int *)&v17);
    LODWORD(v17) = 0;
    v18 = 0LL;
    v10 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 104LL))(v8);
    winrt::check_hresult(&v16, v10, (unsigned int *)&v17);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  }
  v11 = std::wstring::wstring((char **)&v17, a2);
  v12 = lambda_c69665caff2d50ec203020b961f10e03_::_lambda_c69665caff2d50ec203020b961f10e03_(
          v20,
          (__int64)v11,
          (const struct winrt::hstring *)&v15);
  wil::scope_exit__lambda_c69665caff2d50ec203020b961f10e03___((__int64)a1, (__int64)v12);
  lambda_c69665caff2d50ec203020b961f10e03_::__lambda_c69665caff2d50ec203020b961f10e03_((volatile signed __int32 **)v20);
  std::wstring::_Tidy_deallocate(&v17);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
  return a1;
}
