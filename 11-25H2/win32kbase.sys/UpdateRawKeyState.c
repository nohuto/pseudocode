/*
 * XREFs of UpdateRawKeyState
 * Callers:
 *     ?ApplyKeyStateUpdate@@YAXE_N@Z
 *     xxxProcessKeyEvent
 * Callees:
 *     ApiSetEditionUpdateModifiersForHotkey
 */

__int64 (*__fastcall UpdateRawKeyState(__int64 a1, __int64 a2))(void)
{
  char v2; // di
  unsigned int v3; // r14d
  int v4; // esi
  unsigned __int64 v5; // rbx
  unsigned int v6; // ebp
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 UserSessionState; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // ecx
  __int64 v15; // rdx

  v2 = a1;
  v3 = (unsigned __int8)a2;
  v4 = a1 & 3;
  v5 = (unsigned __int64)(unsigned __int8)a1 >> 2;
  v6 = 2 * v4;
  if ( (_BYTE)a2 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v14 = *(unsigned __int8 *)(UserSessionState + v5 + 15420) & ~(1 << v6);
  }
  else
  {
    v7 = W32GetUserSessionState(a1, a2);
    v8 = v6;
    LOBYTE(v9) = *(_BYTE *)(v5 + v7 + 15420);
    if ( ((unsigned __int8)v9 & (unsigned __int8)(1 << v6)) == 0 )
    {
      v10 = W32GetUserSessionState(v6, v9);
      v8 = (unsigned int)(2 * v4 + 1);
      v9 = *(unsigned __int8 *)(v10 + v5 + 15420);
      LODWORD(v9) = v9 ^ (1 << (2 * v4 + 1));
      *(_BYTE *)(v10 + v5 + 15420) = v9;
    }
    UserSessionState = W32GetUserSessionState(v8, v9);
    v14 = *(unsigned __int8 *)(UserSessionState + v5 + 15420) | (1 << v6);
  }
  *(_BYTE *)(UserSessionState + v5 + 15420) = v14;
  if ( (unsigned __int8)(v2 - 16) <= 2u )
  {
    v15 = 4 >> (v2 - 16);
  }
  else
  {
    v15 = 8LL;
    if ( (unsigned __int8)(v2 - 91) > 1u )
    {
      v15 = 0LL;
    }
  }
  return ApiSetEditionUpdateModifiersForHotkey(v3, v15, v12, v13);
}
