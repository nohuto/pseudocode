/*
 * XREFs of ?_GetWindow@CUserNotification@@AEAAJXZ
 * Callers:
 *     ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z
 * Callees:
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ
 *     memset_0
 *     Shell_NotifyIconW
 */

__int64 __fastcall CUserNotification::_GetWindow(CUserNotification *this)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  _NOTIFYICONDATAW Data; // [rsp+30h] [rbp-D0h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 3) )
  {
    v3 = (HWND)SHCreateWorkerWindowW((__int64)CUserNotification::s_WndProc, 0LL, 0LL, 0LL, 0LL, (__int64)this);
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
