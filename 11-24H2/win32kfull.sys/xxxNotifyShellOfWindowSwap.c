/*
 * XREFs of ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callees:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     PostShellHookMessagesEx
 */

void __fastcall xxxNotifyShellOfWindowSwap(struct tagWND *a1, struct tagWND *a2)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 UserSessionState; // rax

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)a2;
  UserSessionState = W32GetUserSessionState(a1);
  _PostShellHookMsgWorker(*(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 1378LL), v2, v3, 0LL);
  PostShellHookMessagesEx((LastWokenThread *)0xE, v3);
  PostShellHookMessagesEx((LastWokenThread *)0xD, v2);
  xxxCallHook(13, v2, v3, 10);
}
