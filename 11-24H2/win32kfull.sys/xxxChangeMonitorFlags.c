/*
 * XREFs of xxxChangeMonitorFlags
 * Callers:
 *     NtUserUpdateInstance
 *     xxxCsDdeInitialize
 *     xxxEventWndProc
 * Callees:
 *     __security_check_cookie
 *     xxxCsEvent
 */

__int64 __fastcall xxxChangeMonitorFlags(__int64 a1, int a2)
{
  int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // rcx
  int v6; // ebp
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v14; // rcx
  _DWORD v15[4]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_DWORD *)(a1 + 40) ^ a2;
  *(_DWORD *)(a1 + 40) = a2;
  v4 = W32GetUserSessionState(a1) + 54244;
  v6 = *(_DWORD *)(W32GetUserSessionState(v5) + 54240);
  v8 = 0LL;
  *(_DWORD *)(W32GetUserSessionState(v7) + 54240) = 0;
  do
  {
    v9 = *(unsigned int *)(v4 + 8 * v8 + 4);
    if ( ((unsigned int)v9 & v3) != 0 )
    {
      v10 = *(_DWORD *)(v4 + 8 * v8);
      if ( ((unsigned int)v9 & a2) != 0 )
      {
        v11 = v10 + 1;
      }
      else
      {
        v11 = v10 - 1;
      }
      *(_DWORD *)(v4 + 8 * v8) = v11;
    }
    if ( *(_DWORD *)(v4 + 8 * v8) )
    {
      UserSessionState = W32GetUserSessionState(v9);
      v9 = *(unsigned int *)(v4 + 8 * v8 + 4);
      *(_DWORD *)(UserSessionState + 54240) |= v9;
    }
    ++v8;
  }
  while ( v8 < 10 );
  result = W32GetUserSessionState(v9);
  if ( v6 != *(_DWORD *)(result + 54240) )
  {
    v15[0] = 0;
    v15[1] = 0x40000;
    v15[2] = *(_DWORD *)(W32GetUserSessionState(v14) + 54240);
    return xxxCsEvent(v15, 4LL);
  }
  return result;
}
