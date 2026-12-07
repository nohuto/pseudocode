/*
 * XREFs of _lambda_859f4926c3ab381d440196e95fb695e7_::operator()
 * Callers:
 *     ?OnFlyoutInstanceShutdown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ?Id@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

bool __fastcall lambda_859f4926c3ab381d440196e95fb695e7_::operator()(__int64 **a1, __int64 a2)
{
  return *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 8LL) + 320LL) == (unsigned int)winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Id(*a1);
}
