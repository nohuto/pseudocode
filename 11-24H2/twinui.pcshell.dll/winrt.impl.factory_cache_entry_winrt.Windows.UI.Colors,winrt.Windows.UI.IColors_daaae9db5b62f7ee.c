/*
 * XREFs of ??$call@P6A?AUColor@UI@Windows@winrt@@AEBUIColorsStatics@234@@Z@?$factory_cache_entry@UColors@UI@Windows@winrt@@UIColorsStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUColor@UI@Windows@2@AEBUIColorsStatics@452@@Z@Z
 * Callers:
 *     ??$call_factory_cast@P6A?AUColor@UI@Windows@winrt@@AEBUIColorsStatics@234@@ZUColors@234@U5234@V_lambda_d7b00691c3c9723fe1824ae9cb58901d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_d7b00691c3c9723fe1824ae9cb58901d_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics>::call<winrt::Windows::UI::Color (*)(winrt::Windows::UI::IColorsStatics const &)>(
        __int64 a1,
        _DWORD *a2,
        __int64 (__fastcall **a3)(__int64 *))
{
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  signed int v7; // [rsp+20h] [rbp-39h] BYREF
  __int64 v8; // [rsp+28h] [rbp-31h] BYREF
  __int64 v9; // [rsp+30h] [rbp-29h] BYREF
  signed int v10; // [rsp+38h] [rbp-21h] BYREF
  __int64 v11[3]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-1h] BYREF
  __int128 v13; // [rsp+60h] [rbp+7h]
  __int64 v14[4]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD **v15; // [rsp+90h] [rbp+37h] BYREF
  _QWORD **v16; // [rsp+98h] [rbp+3Fh] BYREF

  v11[0] = (__int64)L"Windows.UI.Colors";
  v11[1] = 17LL;
  winrt::param::hstring::hstring((__int64)v14, v11);
  v16 = 0LL;
  v12 = 0;
  v13 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    v14,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::IColorsStatics>,
    (__int64)&v16);
  winrt::check_hresult(&v10, v7, &v12);
  v15 = v16;
  if ( !v16 )
  {
    goto LABEL_9;
  }
  v8 = 0LL;
  v5 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))**v16;
  if ( v5 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v16,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v8);
  }
  else
  {
    v5((__int64)v16, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v8);
  }
  v9 = v8;
  if ( v8 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
    v11[2] = (__int64)&qword_1809478A8;
    _InterlockedIncrement64(&qword_1809478A8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics>,
            (signed __int64)v15,
            0LL) )
    {
      v15 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1809478B0);
    }
    *a2 = (*a3)(&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics>);
    _InterlockedDecrement64(&qword_1809478A8);
  }
  else
  {
LABEL_9:
    *a2 = (*a3)((__int64 *)&v15);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  return a2;
}
