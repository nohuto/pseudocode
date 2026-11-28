/*
 * XREFs of _SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1802DFC39
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$await_adapter@U?$IAsyncOperationWithProgress@UPackageDeploymentResult@Deployment@Management@Windows@Microsoft@winrt@@UPackageDeploymentProgress@23456@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x180128348 (--1-$await_adapter@U-$IAsyncOperationWithProgress@UPackageDeploymentResult@Deployment@Management.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__ResumeCoro_1_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 80) + 24LL;
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult,winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult,winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress>,1>();
}
