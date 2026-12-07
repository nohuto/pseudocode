/*
 * XREFs of ?_CleanupUnneededSystemCursorSizes@@YAXI@Z
 * Callers:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?FindDPICursor@@YAPEAUtagCURSOR@@PEAU1@I@Z
 */

void __fastcall _CleanupUnneededSystemCursorSizes(struct tagCURSOR *a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // ebp
  __int64 v4; // rsi
  struct tagCURSOR *DPICursor; // rax
  struct tagCURSOR *v6; // rdi
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax

  v2 = 0LL;
  v3 = (int)a1;
  v4 = 19LL;
  do
  {
    a1 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + v2 + 23064);
    if ( a1 )
    {
      DPICursor = FindDPICursor(a1, v3);
      v6 = DPICursor;
      if ( DPICursor )
      {
        if ( DPICursor != a1 )
        {
          UserGdiSessionState = W32GetUserGdiSessionState(a1, a2);
          ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
          if ( ProcessWin32Process )
          {
            ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
          }
          FixupGlobalCursor((__int64)v6, ProcessWin32Process);
          _DestroyCursor(v6, 0LL);
        }
      }
    }
    v2 += 552LL;
    --v4;
  }
  while ( v4 );
}
