/*
 * XREFs of _lambda_9d9c0f7c90154d0f8adafe78b5b5a9cf_::operator()
 * Callers:
 *     GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_9d9c0f7c90154d0f8adafe78b5b5a9cf_$_InitCoro$2::operator()
 */

winrt::impl::implements_delegate_base **__fastcall lambda_9d9c0f7c90154d0f8adafe78b5b5a9cf_::operator()(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+118h] [rbp+10h] BYREF

  v4 = operator new(224LL);
  v6 = 0;
  lambda_9d9c0f7c90154d0f8adafe78b5b5a9cf___InitCoro_2::operator()(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
