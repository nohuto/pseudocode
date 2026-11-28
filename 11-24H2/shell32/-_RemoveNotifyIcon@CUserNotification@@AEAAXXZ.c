/*
 * XREFs of ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ @ 0x1803FCC18
 * Callers:
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x1801A39B0 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x1803FC6B4 (--1CUserNotification@@AEAA@XZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x18001ECB0 (Shell_NotifyIconW.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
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
