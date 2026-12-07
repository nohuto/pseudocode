/*
 * XREFs of PaintScreenBackground
 * Callers:
 *     <none>
 * Callees:
 *     FillRect
 */

__int64 __fastcall PaintScreenBackground(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  HBRUSH v5; // rbx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  RECT v13; // [rsp+20h] [rbp-18h] BYREF

  UserSessionSwitchLeaveCrit(a1, a2);
  EnterSharedCrit(0LL, 1LL);
  EnterSharedRenderCrit(v2);
  v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 44480);
  v13 = *(RECT *)(*(_QWORD *)v4 + 24LL);
  v5 = *(HBRUSH *)(*(_QWORD *)(W32GetUserSessionState(v4) + 21056) + 4704LL);
  UserSessionState = W32GetUserSessionState(v6);
  FillRect(*(HDC *)(*(_QWORD *)(UserSessionState + 44480) + 64LL), &v13, v5);
  LeaveRenderCrit(v9, v8);
  UserSessionSwitchLeaveCrit(v11, v10);
  return EnterCrit(1LL, 0LL);
}
