/*
 * XREFs of ??$call_factory_cast@P6A?AUToastNotificationHistory@Notifications@UI@Windows@winrt@@AEBUIToastNotificationManagerStatics2@2345@@ZUToastNotificationManager@2345@U62345@V_lambda_c0fabf41be1276bce350d62b8e95619d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_c0fabf41be1276bce350d62b8e95619d_@@@Z
 * Callers:
 *     _lambda_2eb34e73cdd8fc8620620c439e9ae998_::operator()
 *     _lambda_834cf64a4bdafa551d352cf59772ad52_::operator()
 * Callees:
 *     ??$call@P6A?AUToastNotificationHistory@Notifications@UI@Windows@winrt@@AEBUIToastNotificationManagerStatics2@2345@@Z@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics2@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUToastNotificationHistory@Notifications@UI@Windows@2@AEBUIToastNotificationManagerStatics2@4562@@Z@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::call_factory_cast<winrt::Windows::UI::Notifications::ToastNotificationHistory (*)(winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2 const &),winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2,_lambda_c0fabf41be1276bce350d62b8e95619d_>(
        _QWORD *a1)
{
  signed int v2; // eax
  __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  __int128 v6; // [rsp+38h] [rbp-20h]
  const struct winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics *(__fastcall *v7)(const struct winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModelStatics *, __int64 *); // [rsp+70h] [rbp+18h] BYREF
  signed int v8; // [rsp+78h] [rbp+20h] BYREF

  _InterlockedIncrement64(&qword_1809495E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2> )
  {
    v4 = 0LL;
    v5 = 0;
    v6 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2>
                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2>,
           &v4);
    winrt::check_hresult(&v8, v2, &v5);
    *a1 = v4;
    _InterlockedDecrement64(&qword_1809495E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1809495E8);
    v7 = _lambda_ca8bd2610b0f0373fab456524c49e747_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2>::call<winrt::Windows::UI::Notifications::ToastNotificationHistory (*)(winrt::Windows::UI::Notifications::IToastNotificationManagerStatics2 const &)>(
      0LL,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v7);
  }
  return a1;
}
