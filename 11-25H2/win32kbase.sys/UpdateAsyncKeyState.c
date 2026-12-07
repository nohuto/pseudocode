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

__int64 (*__fastcall UpdateAsyncKeyState(__int64 a1, __int64 a2, char a3))(void)
{
  unsigned __int64 v3; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r14d
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  char v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // r14d
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 UserSessionState; // rax

  v3 = (unsigned __int8)a2;
  if ( a1 && (*(_DWORD *)(a1 + 500) & 1) != 0 )
  {
    PostUpdateKeyStateEvent(a1, a2);
  }
  if ( a3 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v19 = v3 >> 2;
    v18 = 2 * (unsigned int)(v3 & 3);
    *(_BYTE *)(UserSessionState + (v3 >> 2) + 15356) &= ~(1 << (2 * (v3 & 3)));
  }
  else
  {
    if ( !(unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = W32GetUserSessionState(v7, v6);
      v7 = v3 & 7;
      v6 = *(unsigned __int8 *)(v8 + (v3 >> 3) + 15484);
      LODWORD(v6) = v6 | (1 << v7);
      *(_BYTE *)(v8 + (v3 >> 3) + 15484) = v6;
    }
    v9 = v3 & 3;
    v10 = v3 >> 2;
    LOBYTE(v11) = *(_BYTE *)((v3 >> 2) + W32GetUserSessionState(v7, v6) + 15356);
    v12 = 2 * v9;
    v13 = (unsigned int)(2 * v9);
    if ( ((unsigned __int8)v11 & (unsigned __int8)(1 << (2 * v9))) == 0 )
    {
      v15 = 2 * v9 + 1;
      if ( ((unsigned __int8)(1 << v15) & *(_BYTE *)(v10 + W32GetUserSessionState(v13, v11) + 15356)) != 0 )
      {
        v16 = W32GetUserSessionState(v15, v14);
        v13 = *(unsigned __int8 *)(v16 + v10 + 15356);
        LODWORD(v13) = v13 & ~(1 << v15);
      }
      else
      {
        v16 = W32GetUserSessionState(v15, v14);
        v13 = *(unsigned __int8 *)(v16 + v10 + 15356);
        LODWORD(v13) = v13 | (1 << v15);
      }
      *(_BYTE *)(v16 + v10 + 15356) = v13;
    }
    v17 = W32GetUserSessionState(v13, v11);
    *(_BYTE *)(v17 + v10 + 15356) |= 1 << v12;
  }
  LOBYTE(v18) = v3;
  return ApiSetEditionUpdateAsyncKeyStateThreads(a1, v18, v19, v20);
}
