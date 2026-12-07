/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::SearchAppHost_winrt::hstring___lambda_3512954b46acdab0c5e5ef2037b0efe0___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3512954b46acdab0c5e5ef2037b0efe0_::operator()_winrt::WindowsUdk::UI::Shell::SearchAppHost_
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::SearchAppHost_winrt::hstring___lambda_3512954b46acdab0c5e5ef2037b0efe0___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v3 = a1 + 16;
  try
  {
    lambda_3512954b46acdab0c5e5ef2037b0efe0_::operator()_winrt::WindowsUdk::UI::Shell::SearchAppHost_(v3, a2, &v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
