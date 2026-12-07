/*
 * XREFs of ?_RemoveNotifyIcon@CUserNotification@@AEAAXXZ
 * Callers:
 *     ??1CUserNotification@@AEAA@XZ
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z
 * Callees:
 *     memset_0
 *     Shell_NotifyIconW
 */

void __fastcall CUserNotification::_RemoveNotifyIcon(CUserNotification *this)
{
  HWND v1; // rax
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3D8h] BYREF

  v1 = (HWND)*((_QWORD *)this + 3);
  Data.uID = 0;
  Data.hWnd = v1;
  *(_QWORD *)&Data.cbSize = 976LL;
  memset_0(&Data.uFlags, 0, 0x3BCuLL);
  Shell_NotifyIconW(2u, &Data);
}
