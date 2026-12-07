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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  HBRUSH v8; // rbx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  RECT v16; // [rsp+20h] [rbp-18h] BYREF

  UserSessionSwitchLeaveCrit(a1, a2);
  EnterSharedCrit(0LL, 1LL);
  EnterSharedRenderCrit(v2);
  v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 44480);
  v16 = *(RECT *)(*(_QWORD *)v5 + 24LL);
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v6) + 21056);
  v8 = *(HBRUSH *)(v7 + 4704);
  UserSessionState = W32GetUserSessionState(v9, v7);
  FillRect(*(HDC *)(*(_QWORD *)(UserSessionState + 44480) + 64LL), &v16, v8);
  LeaveRenderCrit(v12, v11);
  UserSessionSwitchLeaveCrit(v14, v13);
  return EnterCrit(1LL, 0LL);
}
