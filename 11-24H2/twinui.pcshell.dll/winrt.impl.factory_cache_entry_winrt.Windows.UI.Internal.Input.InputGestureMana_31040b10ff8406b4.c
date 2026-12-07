/*
 * XREFs of ??$call@AEAV_lambda_967ba6ffebbbee34df142266fb8e05a9_@@@?$factory_cache_entry@UInputGestureManager@Input@Internal@UI@Windows@winrt@@UIInputGestureManagerStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_967ba6ffebbbee34df142266fb8e05a9_@@@Z
 * Callers:
 *     ?GetForInputSite@InputGestureManager@Input@Internal@UI@Windows@winrt@@SA@AEBUInputSite@23456@@Z
 * Callees:
 *     ??$get_activation_factory@UIInputGestureManagerStatics@Input@Internal@UI@Windows@winrt@@@winrt@@YA?AUIInputGestureManagerStatics@Input@Internal@UI@Windows@0@AEBUhstring@param@0@@Z
 *     ?GetForInputSite@?$consume_Windows_UI_Internal_Input_IInputGestureManagerStatics@UIInputGestureManagerStatics@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUInputSite@Input@Internal@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Input::InputGestureManager,winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>::call<_lambda_967ba6ffebbbee34df142266fb8e05a9_ &>(
        __int64 *a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 (__fastcall *v5)(__int64, __int64 *, __int64 *); // rax
  __int64 v7[2]; // [rsp+28h] [rbp-38h] BYREF
  _DWORD *v8; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF
  const wchar_t *v10; // [rsp+50h] [rbp-10h]
  __int64 *v11; // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  if ( aWindowsUiInter_0[45] )
  {
    abort();
  }
  v9[0] = 1;
  v9[1] = 45;
  v10 = L"Windows.UI.Internal.Input.InputGestureManager";
  v8 = v9;
  winrt::get_activation_factory<winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>(&v11, (__int64 *)&v8);
  if ( !v11 )
  {
    goto LABEL_7;
  }
  v12 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))*v11;
  if ( v5 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v11,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v12);
  }
  else
  {
    v5((__int64)v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12);
  }
  v7[0] = v12;
  if ( v12 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v7);
    v7[1] = (__int64)&qword_180947858;
    _InterlockedIncrement64(&qword_180947858);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputGestureManager,winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>,
            (signed __int64)v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManagerStatics<winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>::GetForInputSite(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputGestureManager,winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_180947858);
  }
  else
  {
LABEL_7:
    winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureManagerStatics<winrt::Windows::UI::Internal::Input::IInputGestureManagerStatics>::GetForInputSite(
      &v11,
      a2,
      *a3);
  }
  if ( v11 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
  return a2;
}
