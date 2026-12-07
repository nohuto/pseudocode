/*
 * XREFs of ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 * Callers:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 * Callees:
 *     zzzUpdateCursorImage
 */

void __fastcall zzzFixupGlobalCursorWhenChanged(struct tagCURSOR *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 37512) == *((_QWORD *)a1 + 6) )
  {
    *(_QWORD *)(W32GetUserSessionState(v1) + 37512) = 0LL;
    *(_QWORD *)(W32GetUserSessionState(v2) + 37520) = 0LL;
    zzzUpdateCursorImage(v3);
  }
}
