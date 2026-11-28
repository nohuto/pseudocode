/*
 * XREFs of ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180250858
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_13_::_lambda_2__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x180251B50 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--OnUserAuthStatusChan_ea_180251B50.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_7_::_lambda_1__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x180251B90 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--OnUserAuthStatusChan_ea_180251B90.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::GetPropertyAsync(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  signed int v7; // eax
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *a1;
  v11 = 0LL;
  v9 = 0;
  v5 = *v3;
  v6 = *a3;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 72))(v3, v6, &v11);
  winrt::check_hresult((signed int *)&v12, v7, &v9);
  *a2 = v11;
  return a2;
}
