/*
 * XREFs of winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___
 * Callers:
 *     ?QueueProtocolCustomizationFocusRestore@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___(
        _QWORD *a1,
        winrt::impl **a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(24LL);
  v5[2] = 1;
  winrt::hstring::hstring((winrt::hstring *)(v5 + 4), a2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = off_1803180C8;
  *a1 = v5;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  return a1;
}
