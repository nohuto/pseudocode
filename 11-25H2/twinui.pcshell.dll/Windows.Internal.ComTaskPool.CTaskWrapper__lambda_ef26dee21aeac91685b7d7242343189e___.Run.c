/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::Run(
        __int64 a1,
        int a2)
{
  return BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(*(_QWORD **)(a1 + 16), a2);
}
