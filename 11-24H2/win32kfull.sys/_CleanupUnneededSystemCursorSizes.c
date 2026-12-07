/*
 * XREFs of ?_CleanupUnneededSystemCursorSizes@@YAXI@Z
 * Callers:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?FindDPICursor@@YAPEAUtagCURSOR@@PEAU1@I@Z
 */

void __fastcall _CleanupUnneededSystemCursorSizes(struct tagCURSOR *a1)
{
  __int64 v1; // rbx
  int v2; // ebp
  __int64 v3; // rsi
  struct tagCURSOR *DPICursor; // rax
  __int64 v5; // rdx
  struct tagCURSOR *v6; // rdi
  __int64 UserGdiSessionState; // rax
  __int64 ProcessWin32Process; // rax

  v1 = 0LL;
  v2 = (int)a1;
  v3 = 19LL;
  do
  {
    a1 = *(struct tagCURSOR **)(W32GetUserSessionState(a1) + v1 + 23064);
    if ( a1 )
    {
      DPICursor = FindDPICursor(a1, v2);
      v6 = DPICursor;
      if ( DPICursor )
      {
        if ( DPICursor != a1 )
        {
          UserGdiSessionState = W32GetUserGdiSessionState(a1, v5);
          ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(UserGdiSessionState + 40));
          if ( ProcessWin32Process )
          {
            ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
          }
          FixupGlobalCursor((__int64)v6, ProcessWin32Process);
          _DestroyCursor(v6, 0);
        }
      }
    }
    v1 += 552LL;
    --v3;
  }
  while ( v3 );
}
