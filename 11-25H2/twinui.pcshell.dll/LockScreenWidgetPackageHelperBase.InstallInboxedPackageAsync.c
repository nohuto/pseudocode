/*
 * XREFs of ?InstallInboxedPackageAsync@LockScreenWidgetPackageHelperBase@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_InitCoro$2
 */

winrt::impl::implements_delegate_base **__fastcall LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2)
{
  void *v4; // rax
  int v6; // [rsp+278h] [rbp+10h] BYREF

  v4 = operator new(576LL);
  v6 = 0;
  LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
