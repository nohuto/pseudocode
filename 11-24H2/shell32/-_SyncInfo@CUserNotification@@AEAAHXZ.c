/*
 * XREFs of ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x1803FCD50
 * Callers:
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x1801A39B0 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z @ 0x1803FC800 (-SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x1803FCADC (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x18001ECB0 (Shell_NotifyIconW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CUserNotification::_SyncInfo(CUserNotification *this)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  char *v4; // r8
  char *v5; // r8
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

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
      StringCchCopyW((char *)Data.szInfoTitle, 64LL, v4);
    v5 = (char *)*((_QWORD *)this + 13);
    if ( v5 )
      StringCchCopyW((char *)Data.szInfo, 256LL, v5);
    Data.dwInfoFlags = *((_DWORD *)this + 22);
    Data.uTimeout = *((_DWORD *)this + 10);
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
