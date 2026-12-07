/*
 * XREFs of ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 * Callers:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     ?GetCurrentCursorSize@CCursorSizes@@QEBAIXZ
 */

struct tagCURSOR *__fastcall FixupCursorForMonitor(struct tagCURSOR *a1)
{
  struct tagCURSOR *v1; // rbx
  __int64 v2; // rdi
  int v3; // esi
  __int64 UserSessionState; // rax
  int CurrentCursorSize; // eax
  __int64 v6; // r9
  int v7; // r10d
  int v8; // r8d
  int v9; // ecx
  __int64 v10; // rax
  int v11; // edx

  v1 = a1;
  if ( a1 )
  {
    v2 = 0LL;
    v3 = 0x7FFFFFFF;
    UserSessionState = W32GetUserSessionState(a1);
    CurrentCursorSize = CCursorSizes::GetCurrentCursorSize(*(CCursorSizes **)(UserSessionState + 37536));
    v6 = *((_QWORD *)v1 + 6);
    v7 = CurrentCursorSize;
    if ( v6 )
    {
      do
      {
        v8 = v3;
        v9 = *(_DWORD *)(v6 + 76) - v7;
        v10 = v6;
        v6 = *(_QWORD *)(v6 + 40);
        v11 = -v9;
        if ( v9 > 0 )
        {
          v11 = v9;
        }
        if ( v11 < v3 )
        {
          v3 = v11;
        }
        if ( v11 >= v8 )
        {
          v10 = v2;
        }
        v2 = v10;
      }
      while ( v6 );
      if ( v10 )
      {
        return (struct tagCURSOR *)v10;
      }
    }
  }
  return v1;
}
