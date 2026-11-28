/*
 * XREFs of ?v_WndProc@CLockScreenCallBroker@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180262A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802626C4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CLockScreenCallBroker::v_WndProc(HWND *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  HWND v9; // rcx

  if ( a3 == 275 )
  {
    if ( (_DWORD)a4 == 1 )
    {
      CLockScreenCallBroker::_ResetCallState((__int64)(this - 10), 3);
    }
    else if ( (_DWORD)a4 == 2 )
    {
      KillTimer(this[1], 2uLL);
      v9 = this[33];
      if ( v9 )
        (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v9 + 296LL))(v9, 1LL);
    }
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
