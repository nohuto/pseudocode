/*
 * XREFs of EditionPushProcessLaunchForegroundPolicyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PushForegroundPolicy@CForegroundLaunch@@QEAAXPEAU_EPROCESS@@UtagProcessLaunchPolicy@@@Z
 */

void __fastcall EditionPushProcessLaunchForegroundPolicyEx(_KPROCESS *a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  CForegroundLaunch::PushForegroundPolicy(*(_QWORD *)(UserSessionState + 20048), a1, a2);
}
