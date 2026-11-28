/*
 * XREFs of ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ @ 0x180405038
 * Callers:
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x18019D100 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180404AD4 (--1CUserNotification@@AEAA@XZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180187E90 (Shell_NotifyIconW.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall CUserNotification::_RemoveNotifyIcon(CUserNotification *this)
{
  HWND v1; // rax
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3D8h] BYREF

  v1 = (HWND)*((_QWORD *)this + 3);
  Data.uID = 0;
  Data.hWnd = v1;
  *(_QWORD *)&Data.cbSize = 976LL;
  memset_0(&Data.uFlags, 0, 0x3BCuLL);
  Shell_NotifyIconW(2u, &Data);
}
