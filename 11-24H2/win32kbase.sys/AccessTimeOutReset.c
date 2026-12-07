/*
 * XREFs of ?AccessTimeOutReset@@YAXXZ
 * Callers:
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionSetAccessibilityTimer
 */

void __fastcall AccessTimeOutReset(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(_QWORD *)(UserSessionState + 22088);
  if ( v6 )
  {
    ApiSetEditionKillAccessibilityTimer(v2, v6, v4, v5);
  }
  if ( (*(_DWORD *)(W32GetUserSessionState(v2, v6) + 22076) & 1) != 0 )
  {
    *(_QWORD *)(UserSessionState + 22088) = ApiSetEditionSetAccessibilityTimer(
                                              0LL,
                                              *(unsigned int *)(UserSessionState + 22080),
                                              (__int64)xxxAccessTimeOutTimer,
                                              1LL);
  }
}
