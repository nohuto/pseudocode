/*
 * XREFs of ?StartTrackingProcess@?$produce@UProcessTracker@implementation@Shell@Internal@Windows@winrt@@UIProcessTracker@3456@@impl@winrt@@UEAAHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StartTrackingProcess@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@QEAAXI@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::ProcessTracker,winrt::Windows::Internal::Shell::IProcessTracker>::StartTrackingProcess(
        __int64 a1,
        DWORD a2,
        __int64 a3,
        __int64 a4)
{
  winrt::Windows::Internal::Shell::implementation::ProcessTracker::StartTrackingProcess(
    (RTL_SRWLOCK *)((a1 - 16) & -(__int64)(a1 != 0)),
    a2,
    a3,
    a4);
  return 0LL;
}
