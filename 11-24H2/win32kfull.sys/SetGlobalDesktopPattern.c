/*
 * XREFs of ?SetGlobalDesktopPattern@@YAHPEAUHBITMAP__@@@Z
 * Callers:
 *     SetDesktopPattern
 * Callees:
 *     <none>
 */

__int64 __fastcall SetGlobalDesktopPattern(HBITMAP a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  v2 = 0;
  if ( a1 != *(HBITMAP *)(W32GetUserSessionState(a1) + 50312) )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v3) + 50312) )
    {
      UserSessionState = W32GetUserSessionState(v4);
      GreDeleteObject(*(_QWORD *)(UserSessionState + 50312));
    }
    if ( a1 )
    {
      GreSetBitmapOwner((__int64)a1, 0LL);
    }
    v2 = 1;
    *(_QWORD *)(W32GetUserSessionState(v4) + 50312) = a1;
  }
  return v2;
}
