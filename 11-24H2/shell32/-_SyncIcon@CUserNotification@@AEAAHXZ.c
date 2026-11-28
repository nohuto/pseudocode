/*
 * XREFs of ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x1803FCC68
 * Callers:
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z @ 0x1803FC8B0 (-SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x1803FCADC (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x18001ECB0 (Shell_NotifyIconW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CUserNotification::_SyncIcon(CUserNotification *this)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  HICON IconW; // rax
  char *v5; // r8
  int v6; // r10d
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

  v1 = (HWND)*((_QWORD *)this + 3);
  v2 = 0;
  if ( v1 )
  {
    *(_QWORD *)&Data.cbSize = 976LL;
    Data.hWnd = v1;
    Data.uID = 0;
    Data.uFlags = 6;
    memset_0(&Data.uCallbackMessage, 0, 0x3B8uLL);
    IconW = (HICON)*((_QWORD *)this + 4);
    if ( !IconW )
      IconW = LoadIconW(0LL, (LPCWSTR)0x7F05);
    v5 = (char *)*((_QWORD *)this + 14);
    Data.hIcon = IconW;
    if ( v5 )
    {
      StringCchCopyW((char *)Data.szTip, 128LL, v5);
      Data.uFlags |= v6;
    }
    return Shell_NotifyIconW(1u, &Data);
  }
  return v2;
}
