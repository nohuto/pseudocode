/*
 * XREFs of ??$call@AEAV_lambda_510f073dcdc03c242fdf061cb60c9f3e_@@@?$factory_cache_entry@USecondaryTile@StartScreen@UI@Windows@winrt@@UISecondaryTileStaticsPrivate@23Internal@45@@impl@winrt@@QEAA?A_PAEAV_lambda_510f073dcdc03c242fdf061cb60c9f3e_@@@Z
 * Callers:
 *     ??$get_activation_factory@USecondaryTile@StartScreen@UI@Windows@winrt@@UISecondaryTileStaticsPrivate@23Internal@45@@winrt@@YA?A_PXZ
 * Callees:
 *     ??$?RAEBUISecondaryTileStaticsPrivate@StartScreen@UI@Internal@Windows@winrt@@@_lambda_510f073dcdc03c242fdf061cb60c9f3e_@@QEBA?A_PAEBUISecondaryTileStaticsPrivate@StartScreen@UI@Internal@Windows@winrt@@@Z
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

winrt::impl::implements_delegate_base **__fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::StartScreen::SecondaryTile,winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate>::call<_lambda_510f073dcdc03c242fdf061cb60c9f3e_ &>(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  winrt::impl::implements_delegate_base *v3; // rdi
  __int64 (__fastcall **v4)(__int64, __int64 *, __int64 *); // rax
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  winrt::impl::implements_delegate_base *v6; // rcx
  signed int v8; // [rsp+20h] [rbp-29h] BYREF
  winrt::impl::implements_delegate_base **v9; // [rsp+28h] [rbp-21h] BYREF
  winrt::impl::implements_delegate_base *v10; // [rsp+30h] [rbp-19h] BYREF
  winrt::impl::implements_delegate_base **v11; // [rsp+38h] [rbp-11h] BYREF
  signed int v12; // [rsp+44h] [rbp-5h] BYREF
  __int64 v13[2]; // [rsp+48h] [rbp-1h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v15; // [rsp+60h] [rbp+17h]
  __int64 v16[4]; // [rsp+70h] [rbp+27h] BYREF
  winrt::impl::implements_delegate_base *v17; // [rsp+90h] [rbp+47h] BYREF

  v11 = a2;
  v13[0] = (__int64)L"Windows.UI.StartScreen.SecondaryTile";
  v13[1] = 36LL;
  winrt::param::hstring::hstring((__int64)v16, v13);
  v17 = 0LL;
  v14 = 0;
  v15 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v8,
    v16,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate>,
    (__int64)&v17);
  winrt::check_hresult(&v12, v8, &v14);
  v3 = v17;
  v10 = v17;
  if ( !v17 )
  {
    goto LABEL_9;
  }
  v4 = *(__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))v17;
  v9 = 0LL;
  v5 = *v4;
  if ( v5 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v17,
      &winrt::impl::guid_v<IAgileObject>,
      (__int64 *)&v9);
  }
  else
  {
    v5((__int64)v17, &winrt::impl::guid_v<IAgileObject>, (__int64 *)&v9);
  }
  v11 = v9;
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
    _InterlockedIncrement64(&qword_18095FCE8);
    v6 = v17;
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::StartScreen::SecondaryTile,winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate>,
            (signed __int64)v17,
            0LL) )
    {
      v10 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18095FCF0);
    }
    _lambda_510f073dcdc03c242fdf061cb60c9f3e_::operator()<winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate const &>(
      (__int64)v6,
      a2);
    _InterlockedDecrement64(&qword_18095FCE8);
  }
  else
  {
LABEL_9:
    *a2 = v3;
    winrt::Windows::Foundation::IUnknown::add_ref(a2);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
  return a2;
}
