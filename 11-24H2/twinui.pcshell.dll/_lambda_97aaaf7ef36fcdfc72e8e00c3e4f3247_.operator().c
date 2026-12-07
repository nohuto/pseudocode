/*
 * XREFs of _lambda_97aaaf7ef36fcdfc72e8e00c3e4f3247_::operator()
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowIconAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_97aaaf7ef36fcdfc72e8e00c3e4f3247_$_InitCoro$2::operator()
 */

winrt::impl::implements_delegate_base **__fastcall lambda_97aaaf7ef36fcdfc72e8e00c3e4f3247_::operator()(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+138h] [rbp+10h] BYREF

  v4 = operator new(256LL);
  v6 = 0;
  lambda_97aaaf7ef36fcdfc72e8e00c3e4f3247___InitCoro_2::operator()(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
