/*
 * XREFs of ??$call@AEAV_lambda_c893b0be85f95fa79319d83703904477_@@@?$factory_cache_entry@UCompositionAnimation@Composition@UI@WindowsUdk@winrt@@UICompositionAnimationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c893b0be85f95fa79319d83703904477_@@@Z
 * Callers:
 *     ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>::call<_lambda_c893b0be85f95fa79319d83703904477_ &>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64 *, __int64 *); // rax
  __int128 *v5; // rcx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  signed int v8; // eax
  __int128 *v9; // r8
  _QWORD *v10; // rdx
  __int64 v11; // rax
  signed int v12; // eax
  char v13; // bl
  __int64 *v15; // [rsp+30h] [rbp-29h] BYREF
  __int128 v16; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp-9h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v19; // [rsp+60h] [rbp+7h] BYREF
  __int128 v20; // [rsp+68h] [rbp+Fh]
  __int64 *v21; // [rsp+78h] [rbp+1Fh]
  __int64 v22[6]; // [rsp+80h] [rbp+27h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+67h] BYREF
  signed int v24; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+7Fh] BYREF

  v23 = a1;
  *(_QWORD *)&v16 = L"WindowsUdk.UI.Composition.CompositionAnimation";
  *((_QWORD *)&v16 + 1) = 46LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v22, (__int64)&v16);
  v15 = 0LL;
  v19 = 0;
  v20 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v23,
    v22,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>,
    (__int64)&v15);
  winrt::check_hresult(&v24, v23, &v19);
  v3 = v15;
  v18 = v15;
  if ( !v15 )
  {
    goto LABEL_9;
  }
  v25 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))*v15;
  if ( v4 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v15,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v25);
  }
  else
  {
    v4((__int64)v15, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v25);
  }
  v17 = v25;
  if ( v25 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
    v21 = &qword_180948D98;
    _InterlockedIncrement64(&qword_180948D98);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>,
            (signed __int64)v15,
            0LL) )
    {
      v18 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180948DA0);
    }
    v5 = (__int128 *)a2[1];
    v6 = (_QWORD *)*a2;
    LOBYTE(v23) = 0;
    v19 = 0;
    v20 = 0LL;
    v7 = *(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>;
    v16 = *v5;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, __int64 *))(v7 + 48))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Composition::CompositionAnimation,winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>,
           *v6,
           &v16,
           &v23);
    winrt::check_hresult((signed int *)&v25, v8, &v19);
    _InterlockedDecrement64(&qword_180948D98);
  }
  else
  {
LABEL_9:
    v9 = (__int128 *)a2[1];
    v10 = (_QWORD *)*a2;
    LOBYTE(v23) = 0;
    v19 = 0;
    v20 = 0LL;
    v11 = *v3;
    v16 = *v9;
    v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *, __int64 *))(v11 + 48))(v3, *v10, &v16, &v23);
    winrt::check_hresult(&v24, v12, &v19);
  }
  v13 = v23;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  return v13;
}
