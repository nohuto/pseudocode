/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___::Run(
        __int64 a1)
{
  return CUploadQueueManager::EnqueueLayoutEvent(
           *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 16) + 496LL),
           *(const WCHAR **)(a1 + 24),
           L"Charm.Local,102.2",
           1,
           0);
}
