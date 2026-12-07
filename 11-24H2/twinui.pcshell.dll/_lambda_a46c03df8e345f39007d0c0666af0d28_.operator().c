/*
 * XREFs of _lambda_a46c03df8e345f39007d0c0666af0d28_::operator()
 * Callers:
 *     GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_a46c03df8e345f39007d0c0666af0d28_$_InitCoro$2::operator()
 */

winrt::impl::implements_delegate_base **__fastcall lambda_a46c03df8e345f39007d0c0666af0d28_::operator()(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+128h] [rbp+10h] BYREF

  v4 = operator new(240LL);
  v6 = 0;
  lambda_a46c03df8e345f39007d0c0666af0d28___InitCoro_2::operator()(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
