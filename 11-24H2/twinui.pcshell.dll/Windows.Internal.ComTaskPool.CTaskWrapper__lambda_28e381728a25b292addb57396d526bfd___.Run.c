/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_28e381728a25b292addb57396d526bfd___::Run(
        __int64 a1)
{
  BroadcastDVRComponent::OnApplicationViewChangedTask(
    *(_QWORD *)(a1 + 32),
    *(__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))(a1 + 16),
    *(_DWORD *)(a1 + 24));
}
