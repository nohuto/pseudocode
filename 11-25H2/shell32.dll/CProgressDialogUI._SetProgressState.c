/*
 * XREFs of ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProgressDialogUI::_SetProgressState(HWND *this, WPARAM wParam)
{
  int v2; // ebx
  __int64 v4; // r8

  v2 = wParam;
  SendMessageW(this[36], 0x410u, (unsigned int)wParam, 0LL);
  if ( CProgressDialogUI::_EnsureTaskbarProgress((CProgressDialogUI *)this) >= 0 )
  {
    v4 = 2LL;
    if ( v2 == 2 )
    {
      v4 = 4LL;
    }
    else if ( v2 == 3 )
    {
      v4 = 8LL;
    }
    (*(void (__fastcall **)(HWND, _QWORD, __int64))(*(_QWORD *)this[34] + 80LL))(
      this[34],
      *((_QWORD *)this[32] + 13),
      v4);
  }
  return 0LL;
}
