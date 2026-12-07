/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Devices::Enumeration::DeviceInformationCollection___lambda_aa297103944b40500ac49b04ee807ad8___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_aa297103944b40500ac49b04ee807ad8_::operator()
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Devices::Enumeration::DeviceInformationCollection___lambda_aa297103944b40500ac49b04ee807ad8___::Invoke(
        __int64 a1,
        IUnknownVtbl *a2,
        int a3)
{
  winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager **v3; // rbx
  __int64 result; // rax
  struct IUnknown v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v3 = (winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager **)(a1 + 16);
  v5.lpVtbl = a2;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v5);
  try
  {
    lambda_aa297103944b40500ac49b04ee807ad8_::operator()(v3, &v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
