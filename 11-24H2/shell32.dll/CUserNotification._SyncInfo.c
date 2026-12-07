/*
 * XREFs of ?_SyncInfo@CUserNotification@@AEAAHXZ
 * Callers:
 *     ?_GetWindow@CUserNotification@@AEAAJXZ
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_NotifyIconW
 */

__int64 __fastcall CUserNotification::_SyncInfo(CUserNotification *this)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  char *v4; // r8
  char *v5; // r8
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  v1 = (HWND)*((_QWORD *)this + 3);
  v2 = 0;
  if ( v1 )
  {
    *(_QWORD *)&Data.cbSize = 976LL;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 144;
    memset_0(&Data.uCallbackMessage, 0, 0x3B8uLL);
    v4 = (char *)*((_QWORD *)this + 12);
    if ( v4 )
    {
      StringCchCopyW((char *)Data.szInfoTitle, 64LL, v4);
    }
    v5 = (char *)*((_QWORD *)this + 13);
    if ( v5 )
    {
      StringCchCopyW((char *)Data.szInfo, 256LL, v5);
    }
    Data.dwInfoFlags = *((_DWORD *)this + 22);
    Data.uTimeout = *((_DWORD *)this + 10);
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
