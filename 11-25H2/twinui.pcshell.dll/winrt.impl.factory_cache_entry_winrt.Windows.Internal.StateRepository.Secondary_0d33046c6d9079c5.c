/*
 * XREFs of ??$call@AEAV_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@@?$factory_cache_entry@USecondaryTileUserNotificationChannel@StateRepository@Internal@Windows@winrt@@UISecondaryTileUserNotificationChannelStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@@Z
 * Callers:
 *     ?CreateForUser@SecondaryTileUserNotificationChannel@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@QEBA@AEBUISecondaryTileUserNotificationChannelStatics@StateRepository@Internal@Windows@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::SecondaryTileUserNotificationChannel,winrt::Windows::Internal::StateRepository::ISecondaryTileUserNotificationChannelStatics>::call<_lambda_87d968a580dcccab22bcc0f09d8b5cd7_ &>(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v6; // [rsp+28h] [rbp-29h] BYREF
  __int64 *v7; // [rsp+30h] [rbp-21h] BYREF
  __int64 v8; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h] BYREF
  __int64 v10[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v11; // [rsp+68h] [rbp+17h] BYREF
  __int128 v12; // [rsp+70h] [rbp+1Fh]
  __int64 v13[5]; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+B8h] [rbp+67h] BYREF
  signed int v15; // [rsp+D0h] [rbp+7Fh] BYREF

  v14 = a1;
  v10[0] = (__int64)L"Windows.Internal.StateRepository.SecondaryTileUserNotificationChannel";
  v10[1] = 69LL;
  winrt::param::hstring::hstring((__int64)v13, v10);
  v7 = 0LL;
  v11 = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v14,
    v13,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::StateRepository::ISecondaryTileUserNotificationChannelStatics>,
    (__int64)&v7);
  winrt::check_hresult(&v15, v14, &v11);
  v6 = v7;
  if ( v7
    && (v8 = 0LL,
        (*(void (__fastcall **)(__int64 *, __int64 *, __int64 *))*v7)(v7, &winrt::impl::guid_v<IAgileObject>, &v8),
        (v9 = v8) != 0) )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
    v10[2] = (__int64)&qword_18095E2E8;
    _InterlockedIncrement64(&qword_18095E2E8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::SecondaryTileUserNotificationChannel,winrt::Windows::Internal::StateRepository::ISecondaryTileUserNotificationChannelStatics>,
            (signed __int64)v7,
            0LL) )
    {
      v6 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18095E2F0);
    }
    _lambda_87d968a580dcccab22bcc0f09d8b5cd7_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::SecondaryTileUserNotificationChannel,winrt::Windows::Internal::StateRepository::ISecondaryTileUserNotificationChannelStatics>);
    _InterlockedDecrement64(&qword_18095E2E8);
  }
  else
  {
    _lambda_87d968a580dcccab22bcc0f09d8b5cd7_::operator()(a3, a2, &v6);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  return a2;
}
