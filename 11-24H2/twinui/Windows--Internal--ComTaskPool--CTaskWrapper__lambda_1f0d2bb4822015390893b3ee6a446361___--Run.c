/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1f0d2bb4822015390893b3ee6a446361___::Run @ 0x18027A5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x18027A7D4 (-_SwitchToShellWindow@CNotificationManager@@CAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1f0d2bb4822015390893b3ee6a446361___::Run()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = CNotificationManager::_SwitchToShellWindow();
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      (const char *)(unsigned int)v0);
}
