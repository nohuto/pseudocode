/*
 * XREFs of ?TryEnableVolumeForPackageInstallAsync@LockScreenWidgetPackageHelperBase@@IEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@UPackageVolume@Deployment@Management@45@@Z
 * Callers:
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync(
        __int64 a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+168h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+170h] [rbp+18h]

  v9 = a3;
  v6 = operator new(272LL);
  v8 = 0;
  LockScreenWidgetPackageHelperBase::TryEnableVolumeForPackageInstallAsync__InitCoro_2(
    &v8,
    (__int64)v6 + 112,
    a2,
    a3,
    a1);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
  return a2;
}
