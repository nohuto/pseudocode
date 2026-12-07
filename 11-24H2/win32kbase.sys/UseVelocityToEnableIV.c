/*
 * XREFs of UseVelocityToEnableIV
 * Callers:
 *     IsKeyboardIVEnabled
 *     IsMouseIVEnabled
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall UseVelocityToEnableIV(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // di
  int v8; // ebx

  v6 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20632) )
  {
    v8 = *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20636);
    if ( (unsigned int)W32GetCurrentWin32kSessionId() == v8 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 20688) )
      {
        return 1;
      }
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 28) == 3 )
  {
    return 1;
  }
  return v6;
}
