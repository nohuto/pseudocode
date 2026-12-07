/*
 * XREFs of _lambda_ad4fdaeda6be1b81b98d00a1be3a64f1_::operator()
 * Callers:
 *     GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync$_ResumeCoro$1
 *     GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_old$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_ad4fdaeda6be1b81b98d00a1be3a64f1_$_InitCoro$2::operator()
 */

winrt::impl::implements_delegate_base **__fastcall lambda_ad4fdaeda6be1b81b98d00a1be3a64f1_::operator()(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+128h] [rbp+10h] BYREF

  v4 = operator new(240LL);
  v6 = 0;
  lambda_ad4fdaeda6be1b81b98d00a1be3a64f1___InitCoro_2::operator()(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
