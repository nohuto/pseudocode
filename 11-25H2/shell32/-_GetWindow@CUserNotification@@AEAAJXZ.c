/*
 * XREFs of ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180404EFC
 * Callers:
 *     ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z @ 0x180404DB0 (-Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x180187E90 (Shell_NotifyIconW.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180405088 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x180405170 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 */

__int64 __fastcall CUserNotification::_GetWindow(CUserNotification *this)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  struct _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-D0h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 3) )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CUserNotification::s_WndProc, 0LL, 0LL);
    *((_QWORD *)this + 3) = v3;
    if ( v3 )
    {
      *(_QWORD *)&Data.cbSize = 976LL;
      Data.hWnd = v3;
      Data.uID = 0;
      Data.uFlags = 1;
      *(_QWORD *)&Data.uCallbackMessage = 1124LL;
      memset_0(&Data.hIcon, 0, 0x3B0uLL);
      if ( Shell_NotifyIconW(0, &Data) )
      {
        Data.hWnd = (HWND)*((_QWORD *)this + 3);
        *(_QWORD *)&Data.cbSize = 976LL;
        Data.uID = 0;
        Data.uFlags = 1;
        *(_QWORD *)&Data.uCallbackMessage = 1124LL;
        memset_0(&Data.hIcon, 0, 0x3B0uLL);
        Data.uTimeout = 4;
        if ( Shell_NotifyIconW(4u, &Data) )
        {
          CUserNotification::_SyncIcon(this);
          CUserNotification::_SyncInfo(this);
          return v1;
        }
      }
      DestroyWindow(*((HWND *)this + 3));
      *((_QWORD *)this + 3) = 0LL;
    }
    return (unsigned int)-2147467259;
  }
  return v1;
}
