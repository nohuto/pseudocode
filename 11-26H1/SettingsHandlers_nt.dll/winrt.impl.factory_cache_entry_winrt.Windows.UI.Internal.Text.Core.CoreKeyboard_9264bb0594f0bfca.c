/*
 * XREFs of ??$call@P6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyboardInputProfileManagerStatics@234567@@Z@?$factory_cache_entry@UCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@UICoreKeyboardInputProfileManagerStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@2@AEBUICoreKeyboardInputProfileManagerStatics@456782@@Z@Z
 * Callers:
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 * Callees:
 *     ??$get_activation_factory@UICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@winrt@@YA?AUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@0@AEBUhstring@param@0@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>::call<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager (*)(winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v5; // rax
  char v6; // di
  signed __int64 v8[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-20h] BYREF

  v10[0] = (__int64)L"Windows.UI.Internal.Text.Core.CoreKeyboardInputProfileManager";
  v10[1] = 61LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v10);
  winrt::get_activation_factory<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>(
    v8,
    v9);
  v10[0] = 0LL;
  if ( !v8[0] )
  {
    v5 = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  (**(void (__fastcall ***)(signed __int64, __int64 *, __int64 *))v8[0])(
    v8[0],
    &winrt::impl::guid_v<winrt::impl::IAgileObject>,
    v10);
  v5 = v10[0];
  if ( !v10[0] )
  {
    goto LABEL_3;
  }
  v6 = 1;
LABEL_4:
  if ( v5 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v10);
  }
  if ( v6 )
  {
    v10[0] = (__int64)&qword_1803A1E88;
    _InterlockedIncrement64(&qword_1803A1E88);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>,
            v8[0],
            0LL) )
    {
      v8[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1803A1E90);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>);
    _InterlockedDecrement64(&qword_1803A1E88);
  }
  else
  {
    (*a3)(a2, v8);
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v8);
  return a2;
}
