/*
 * XREFs of ResetAccessibilityCountersOnMouseInput
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ApiSetEditionKillAccessibilityTimer
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall ResetAccessibilityCountersOnMouseInput(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  signed __int32 v13[10]; // [rsp+0h] [rbp-28h] BYREF
  char v14; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(W32GetUserSessionState(a1, a2) + 15068) = 0;
  *(_BYTE *)(W32GetUserSessionState(v3, v2) + 15069) = 0;
  _InterlockedOr(v13, 0);
  UserSessionState = W32GetUserSessionState(v5, v4);
  if ( *(_QWORD *)(UserSessionState + 21672) )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v14);
    v10 = *(_QWORD *)(UserSessionState + 21672);
    if ( v10 )
    {
      ApiSetEditionKillAccessibilityTimer(v7, v10, v8, v9);
      *(_QWORD *)(UserSessionState + 21672) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21696) = 8;
    }
    if ( !v14 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v7, v10, v8);
    }
  }
}
