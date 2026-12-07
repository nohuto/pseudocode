/*
 * XREFs of ?AccessTimeOut@@YAXXZ
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ApiSetEditionSetAccessibilityTimer
 */

void __fastcall AccessTimeOut(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(UserSessionState + 22088) )
  {
    v6 = *(unsigned int *)(W32GetUserSessionState(v3, v2) + 22076);
    if ( (v6 & 1) != 0 )
    {
      v7 = W32GetUserSessionState(v6, v5);
      *(_QWORD *)(UserSessionState + 22088) = ApiSetEditionSetAccessibilityTimer(
                                                *(_QWORD *)(UserSessionState + 22088),
                                                *(unsigned int *)(v7 + 22080),
                                                (__int64)xxxAccessTimeOutTimer,
                                                1LL);
    }
  }
}
