/*
 * XREFs of NtUserGetAppImeLevel
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetAppImeLevel(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int Prop; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  struct tagTHREADINFO *v9; // rax
  __int64 UserSessionState; // rax

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  Prop = 0;
  v6 = v2;
  if ( v2 )
  {
    v8 = *(_DWORD **)(W32GetUserSessionState(v4) + 21056);
    if ( (*v8 & 4) != 0 )
    {
      v9 = PtiCurrent((__int64)v8, v7);
      v4 = *(_QWORD *)(v6 + 16);
      if ( *(_QWORD *)(v4 + 464) == *((_QWORD *)v9 + 58) )
      {
        UserSessionState = W32GetUserSessionState(v4);
        Prop = GetProp(v6, *(unsigned __int16 *)(UserSessionState + 42544), 1u);
      }
    }
    else
    {
      UserSetLastError(120);
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return Prop;
}
