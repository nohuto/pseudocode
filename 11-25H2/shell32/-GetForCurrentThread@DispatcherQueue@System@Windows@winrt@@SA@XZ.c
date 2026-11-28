/*
 * XREFs of ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ @ 0x1804CAA3C
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ @ 0x180505E04 (-_PropagateAsyncTranscodeCallback@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ??$call_factory_cast@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@ZU1234@U5234@V_lambda_871e5350aad6bf1182fd63b884b2a598_@@@impl@winrt@@YA?A_P$$QEAV_lambda_871e5350aad6bf1182fd63b884b2a598_@@@Z @ 0x1804C6F48 (--$call_factory_cast@P6A-AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234.c)
 */

const struct winrt::Windows::System::IDispatcherQueueControllerStatics *(__fastcall **__fastcall winrt::Windows::System::DispatcherQueue::GetForCurrentThread(
        const struct winrt::Windows::System::IDispatcherQueueControllerStatics *(__fastcall **a1)(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *a1, __int64 *a2)))(const struct winrt::Windows::System::IDispatcherQueueControllerStatics *a1, __int64 *a2)
{
  winrt::impl::call_factory_cast<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &),winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics,_lambda_871e5350aad6bf1182fd63b884b2a598_>(a1);
  return a1;
}
