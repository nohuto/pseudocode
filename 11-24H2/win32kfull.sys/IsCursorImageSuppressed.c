/*
 * XREFs of ?IsCursorImageSuppressed@@YA_NXZ
 * Callers:
 *     ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     UsingPenCursors
 */

char __fastcall IsCursorImageSuppressed(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  char v4; // bl

  UserSessionState = W32GetUserSessionState(a1);
  if ( *(_DWORD *)(UserSessionState + 37532) == 1
    || *(_DWORD *)(UserSessionState + 37532) == 2
    || *(_DWORD *)(UserSessionState + 37532) == 3
    || (unsigned int)(*(_DWORD *)(UserSessionState + 37532) - 5) < 2 )
  {
    return 1;
  }
  v4 = 0;
  if ( (unsigned int)UsingPenCursors(v2) )
  {
    return *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3) + 37504) + 80LL) == 0;
  }
  return v4;
}
