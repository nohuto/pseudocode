/*
 * XREFs of ?s_WndProc@CTypeAheadFramework@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180529BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x180529AF4 (-s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z.c)
 */

LRESULT __fastcall CTypeAheadFramework::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  int v8; // eax
  __int64 v9; // rdx

  if ( Msg == 2 )
  {
    KillTimer(hWnd, 1uLL);
    return DefWindowProcW(hWnd, Msg, a3, lParam);
  }
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, a3, lParam);
  v8 = CTypeAheadFramework::s_OnTimer(hWnd, a3);
  v9 = 0LL;
  if ( v8 < 0 )
    return DefWindowProcW(hWnd, Msg, a3, lParam);
  return v9;
}
