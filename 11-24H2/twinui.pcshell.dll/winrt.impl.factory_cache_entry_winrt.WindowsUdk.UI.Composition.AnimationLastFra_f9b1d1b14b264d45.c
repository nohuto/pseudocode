/*
 * XREFs of ??$call@AEAV_lambda_12f5bf833773a01a30ff4e031defbf2b_@@@?$factory_cache_entry@UAnimationLastFrameTelemetry@Composition@UI@WindowsUdk@winrt@@UIAnimationLastFrameTelemetryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_12f5bf833773a01a30ff4e031defbf2b_@@@Z
 * Callers:
 *     ?GetForScenario@AnimationLastFrameTelemetry@Composition@UI@WindowsUdk@winrt@@SA@AEBUguid@5@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_c6eead5922142ea911cef51d7f7bcdf9_@@QEBA@AEBUISnapLayoutManagerStatics2@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>::call<_lambda_12f5bf833773a01a30ff4e031defbf2b_ &>(
        __int64 a1,
        _QWORD *a2,
        __int128 **a3)
{
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  _QWORD **v7; // [rsp+28h] [rbp-29h] BYREF
  __int64 v8; // [rsp+30h] [rbp-21h] BYREF
  _QWORD **v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  __int64 v11[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+17h] BYREF
  __int128 v13; // [rsp+70h] [rbp+1Fh]
  __int64 v14[5]; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v15; // [rsp+B8h] [rbp+67h] BYREF
  signed int v16; // [rsp+D0h] [rbp+7Fh] BYREF

  v15 = a1;
  v11[0] = (__int64)L"WindowsUdk.UI.Composition.AnimationLastFrameTelemetry";
  v11[1] = 53LL;
  winrt::param::hstring::hstring((__int64)v14, v11);
  v9 = 0LL;
  v12 = 0;
  v13 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v15,
    v14,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>,
    (__int64)&v9);
  winrt::check_hresult(&v16, v15, &v12);
  v7 = v9;
  if ( !v9 )
  {
    goto LABEL_9;
  }
  v8 = 0LL;
  v5 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))**v9;
  if ( v5 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v9,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v8);
  }
  else
  {
    v5((__int64)v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v8);
  }
  v10 = v8;
  if ( v8 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    v11[2] = (__int64)&qword_180948DB8;
    _InterlockedIncrement64(&qword_180948DB8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v7 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180948DC0);
    }
    _lambda_c6eead5922142ea911cef51d7f7bcdf9_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::AnimationLastFrameTelemetry,winrt::WindowsUdk::UI::Composition::IAnimationLastFrameTelemetryStatics>);
    _InterlockedDecrement64(&qword_180948DB8);
  }
  else
  {
LABEL_9:
    _lambda_c6eead5922142ea911cef51d7f7bcdf9_::operator()(a3, a2, (__int64 *)&v7);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  return a2;
}
