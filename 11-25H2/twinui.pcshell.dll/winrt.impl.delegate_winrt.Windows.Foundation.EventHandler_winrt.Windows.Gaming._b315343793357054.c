/*
 * XREFs of ?Invoke@?$delegate@U?$EventHandler@UUINavigationController@Input@Gaming@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_d869a36d3a1053452528762f68f23059_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::EventHandler<winrt::Windows::Gaming::Input::UINavigationController>,_lambda_d869a36d3a1053452528762f68f23059_>::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        __int64 a3)
{
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, winrt::impl::implements_delegate_base **, __int64 *); // rbx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = a3;
  v3 = *(_QWORD *)(a1 + 16) + *(int *)(a1 + 32);
  v4 = *(void (__fastcall **)(__int64, winrt::impl::implements_delegate_base **, __int64 *))(a1 + 24);
  v6 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  try
  {
    v4(v3, &v6, &v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
