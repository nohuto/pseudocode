/*
 * XREFs of ?Invoke@?$delegate@U?$TypedEventHandler@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@UArrangedWindowResizeStartedEventArgs@23456@@Foundation@Windows@winrt@@V_lambda_fb02139e2b90b33082d3ca27ed7b30a7_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2,winrt::Windows::Internal::Shell::WindowManagementEvents::ArrangedWindowResizeStartedEventArgs>,_lambda_fb02139e2b90b33082d3ca27ed7b30a7_>::Invoke(
        __int64 a1,
        winrt::impl::implements_delegate_base *a2,
        winrt::impl::implements_delegate_base *a3)
{
  void (*v4)(void); // rbx
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v6; // [rsp+30h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(void (**)(void))(a1 + 24);
  v6 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  v7 = a2;
  winrt::Windows::Foundation::IUnknown::add_ref(&v7);
  try
  {
    v4();
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v6);
  }
  return result;
}
