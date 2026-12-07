/*
 * XREFs of ??$when_any@UIAsyncAction@Foundation@Windows@winrt@@U1234@U1234@@winrt@@YA?AUIAsyncAction@Foundation@Windows@0@AEBU1230@00@Z
 * Callers:
 *     GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync$_ResumeCoro$1
 *     GamingOverlayExperienceManager::WaitForResultsOperationAcknowledgedAsync_old$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::when_any$_InitCoro$2_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncAction_
 */

winrt::impl::implements_delegate_base **__fastcall winrt::when_any<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncAction>(
        winrt::impl::implements_delegate_base **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v8; // rax
  int v10; // [rsp+190h] [rbp+8h] BYREF

  v8 = operator new(320LL);
  v10 = 0;
  winrt::when_any__InitCoro_2_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncAction_winrt::Windows::Foundation::IAsyncAction_(
    &v10,
    (__int64)v8 + 112,
    a1,
    a2,
    a3,
    a4);
  return a1;
}
