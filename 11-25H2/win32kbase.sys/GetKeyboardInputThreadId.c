/*
 * XREFs of GetKeyboardInputThreadId
 * Callers:
 *     NtUserGetKeyboardInputThreadId
 * Callees:
 *     ?GetTID@tagTHREADINFO@@QEBAKXZ
 */

__int64 __fastcall GetKeyboardInputThreadId(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax

  v2 = 0;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20784);
  if ( (*(_DWORD *)(v4 + 8) & 1) != 0 )
  {
    v5 = *(_DWORD *)(v4 + 4);
    if ( v5 )
    {
      return v5;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20080) )
  {
    UserSessionState = W32GetUserSessionState(v7, v6);
    return (unsigned int)tagTHREADINFO::GetTID(*(PETHREAD **)(UserSessionState + 20080));
  }
  return v2;
}
