/*
 * XREFs of CitModerncoreShutdown
 * Callers:
 *     <none>
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 */

void __fastcall CitModerncoreShutdown(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( CitIsEnabled(a1, a2, a3) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    CitpLogoff(*(struct _CIT_IMPACT_CONTEXT **)(*(_QWORD *)(UserSessionState + 20088) + 32LL), v6, v7);
  }
}
