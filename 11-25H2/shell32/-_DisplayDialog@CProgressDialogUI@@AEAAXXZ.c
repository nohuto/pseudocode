/*
 * XREFs of ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x1803872D8
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x180387740 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1801A20D4 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProgressDialogUI::_DisplayDialog(CProgressDialogUI *this)
{
  HWND v2; // rax
  HWND LastActivePopup; // rax
  HINSTANCE v4; // rcx
  HICON IconW; // rbx
  bool v6; // zf

  v2 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 360LL))(*((_QWORD *)this + 40));
  SetFocus(v2);
  LastActivePopup = GetLastActivePopup(*((HWND *)this + 35));
  ShowWindow(*((HWND *)this + 35), 5 - (*((_QWORD *)this + 35) != (_QWORD)LastActivePopup));
  v4 = g_hinst;
  *((_DWORD *)this + 94) = 1;
  IconW = LoadIconW(v4, (LPCWSTR)0x4170);
  SendMessageW(*((HWND *)this + 35), 0x80u, 0LL, (LPARAM)IconW);
  SendMessageW(*((HWND *)this + 35), 0x80u, 1uLL, (LPARAM)IconW);
  v6 = *((_DWORD *)this + 95) == 0;
  *((_QWORD *)this + 44) = *((_QWORD *)this + 40);
  if ( !v6 && CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 34) + 80LL))(
      *((_QWORD *)this + 34),
      *((_QWORD *)this + 35),
      1LL);
}
