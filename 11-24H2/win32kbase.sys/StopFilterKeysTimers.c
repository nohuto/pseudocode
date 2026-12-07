/*
 * XREFs of ?StopFilterKeysTimers@@YAXXZ
 * Callers:
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 */

void __fastcall StopFilterKeysTimers(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rbx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = *(_QWORD *)(UserSessionState + 21680);
  if ( v6 )
  {
    ApiSetEditionKillAccessibilityTimer(v2, v6, v4, v5);
    *(_QWORD *)(UserSessionState + 21680) = 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v2, v6) + 21688) )
  {
    v9 = W32GetUserSessionState(v8, v7);
    ApiSetEditionKillAccessibilityTimer(v10, *(_QWORD *)(v9 + 21688), v11, v12);
    *(_QWORD *)(W32GetUserSessionState(v14, v13) + 21688) = 0LL;
  }
  *(_BYTE *)(W32GetUserSessionState(v8, v7) + 23032) = 0;
  *(_BYTE *)(W32GetUserSessionState(v16, v15) + 23028) = 0;
}
