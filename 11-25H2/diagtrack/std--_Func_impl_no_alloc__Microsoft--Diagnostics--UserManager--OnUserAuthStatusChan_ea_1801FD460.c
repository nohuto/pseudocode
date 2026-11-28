/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_13_::_lambda_2__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x1801FD460
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801FC0D8 (-GetPropertyAsync@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_13_::_lambda_2__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rax
  __int64 **v4; // rcx
  __int64 v6[6]; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(__int64 **)(a1 + 16);
  v4 = *(__int64 ***)(a1 + 8);
  v6[0] = *v2;
  winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::GetPropertyAsync(v4, a2, v6);
  return a2;
}
