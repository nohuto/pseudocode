/*
 * XREFs of _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult_winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress__1_::await_resume_::_1_::dtor$1 @ 0x1802D6FA1
 * Callers:
 *     <none>
 * Callees:
 *     ??1DispatcherQueue@System@Windows@winrt@@QEAA@XZ @ 0x180128818 (--1DispatcherQueue@System@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult_winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress__1_::await_resume_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    winrt::Windows::System::DispatcherQueue::~DispatcherQueue(*(winrt::Windows::System::DispatcherQueue **)(a2 + 64));
  }
}
