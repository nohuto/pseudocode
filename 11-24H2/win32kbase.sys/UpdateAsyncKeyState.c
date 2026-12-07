/*
 * XREFs of UpdateAsyncKeyState
 * Callers:
 *     ?ApplyKeyStateUpdate@@YAXE_N@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     ApiSetEditionUpdateAsyncKeyStateThreads
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 *     PostUpdateKeyStateEvent
 */

__int64 (*__fastcall UpdateAsyncKeyState(unsigned __int64 a1, __int64 a2, __int64 a3))(void)
{
  unsigned __int64 v3; // rdi
  char v4; // bl
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  int v10; // r14d
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // r14d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 UserSessionState; // rax

  v3 = (unsigned __int8)a2;
  v4 = a3;
  if ( a1 && (*(_DWORD *)(a1 + 500) & 1) != 0 )
  {
    PostUpdateKeyStateEvent(a1, a2, a3);
  }
  if ( v4 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    v22 = v3 >> 2;
    v21 = 2 * (unsigned int)(v3 & 3);
    *(_BYTE *)(UserSessionState + (v3 >> 2) + 15356) &= ~(1 << (2 * (v3 & 3)));
  }
  else
  {
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = W32GetUserSessionState(v7, v6, v8);
      v8 = v3 >> 3;
      v7 = v3 & 7;
      v6 = *(unsigned __int8 *)(v9 + (v3 >> 3) + 15484);
      LODWORD(v6) = v6 | (1 << v7);
      *(_BYTE *)(v9 + (v3 >> 3) + 15484) = v6;
    }
    v10 = v3 & 3;
    v11 = v3 >> 2;
    LOBYTE(v12) = *(_BYTE *)((v3 >> 2) + W32GetUserSessionState(v7, v6, v8) + 15356);
    v14 = 2 * v10;
    v15 = (unsigned int)(2 * v10);
    if ( ((unsigned __int8)v12 & (unsigned __int8)(1 << (2 * v10))) == 0 )
    {
      v18 = 2 * v10 + 1;
      if ( ((unsigned __int8)(1 << v18) & *(_BYTE *)(v11 + W32GetUserSessionState(v15, v12, v13) + 15356)) != 0 )
      {
        v19 = W32GetUserSessionState(v18, v16, v17);
        v15 = *(unsigned __int8 *)(v19 + v11 + 15356);
        LODWORD(v15) = v15 & ~(1 << v18);
      }
      else
      {
        v19 = W32GetUserSessionState(v18, v16, v17);
        v15 = *(unsigned __int8 *)(v19 + v11 + 15356);
        LODWORD(v15) = v15 | (1 << v18);
      }
      *(_BYTE *)(v19 + v11 + 15356) = v15;
    }
    v20 = W32GetUserSessionState(v15, v12, v13);
    *(_BYTE *)(v20 + v11 + 15356) |= 1 << v14;
  }
  LOBYTE(v21) = v3;
  return ApiSetEditionUpdateAsyncKeyStateThreads(a1, v21, v22, v23);
}
