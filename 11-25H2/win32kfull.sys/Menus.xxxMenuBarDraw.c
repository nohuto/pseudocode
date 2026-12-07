/*
 * XREFs of ?xxxMenuBarDraw@Menus@@YAHPEAUtagWND@@PEAUHDC__@@HH@Z
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxClientMenuBarDraw
 */

__int64 __fastcall Menus::xxxMenuBarDraw(struct tagWND *a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( !*(_QWORD *)(*((_QWORD *)a1 + 5) + 344LL)
    || (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1) != 0
    || *(_DWORD *)(W32GetUserSessionState(v9, v8) + 20972) )
  {
    return 0LL;
  }
  else
  {
    return xxxClientMenuBarDraw(*(_QWORD *)a1, a2, a3, a4);
  }
}
