/*
 * XREFs of EditionApplyForegroundPolicyStartingApp
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 */

void __fastcall EditionApplyForegroundPolicyStartingApp(struct tagPROCESSINFO *a1)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1);
  CForegroundLaunch::ApplyForegroundPolicy(*(CForegroundLaunch **)(UserSessionState + 20048), a1);
}
