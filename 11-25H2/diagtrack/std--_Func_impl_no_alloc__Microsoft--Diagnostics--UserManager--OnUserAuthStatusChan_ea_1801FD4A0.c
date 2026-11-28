/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_7_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x1801FD4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18012A41C (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801FC0D8 (-GetPropertyAsync@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_7_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 **v2; // rbx
  __int64 v5[6]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(__int64 ***)(a1 + 8);
  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"XboxUserId");
  winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::GetPropertyAsync(v2, a2, v5);
  return a2;
}
