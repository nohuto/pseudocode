/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___::Run(
        __int64 a1)
{
  DeviceUninstaller::CompleteOperationAndNotify(*(DeviceUninstaller **)(a1 + 24), 0);
}
