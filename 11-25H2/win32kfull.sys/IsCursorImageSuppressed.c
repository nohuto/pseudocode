/*
 * XREFs of ?IsCursorImageSuppressed@@YA_NXZ
 * Callers:
 *     ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     UsingPenCursors
 */

char __fastcall IsCursorImageSuppressed(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // bl

  UserSessionState = W32GetUserSessionState(a1, a2);
  switch ( *(_DWORD *)(UserSessionState + 37532) )
  {
    case 1:
      return 1;
    case 2:
      return 1;
    case 3:
      return 1;
  }
  v4 = (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 5);
  if ( (unsigned int)v4 < 2 )
  {
    return 1;
  }
  v7 = 0;
  if ( (unsigned int)UsingPenCursors(v3, v4) )
  {
    return *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 37504) + 80LL) == 0;
  }
  return v7;
}
