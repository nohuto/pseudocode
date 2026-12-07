/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_e61605ece55422ba9fa5b55a2642b1df___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e61605ece55422ba9fa5b55a2642b1df_::operator()_winrt::Windows::Foundation::IAsyncAction_
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_e61605ece55422ba9fa5b55a2642b1df___::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64 *, __int64 *),
        int a3)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  lambda_e61605ece55422ba9fa5b55a2642b1df_::operator()_winrt::Windows::Foundation::IAsyncAction_(a1 + 16, &v4, a3);
  return 0LL;
}
