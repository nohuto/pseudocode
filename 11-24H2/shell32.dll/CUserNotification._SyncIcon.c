/*
 * XREFs of ?_SyncIcon@CUserNotification@@AEAAHXZ
 * Callers:
 *     ?_GetWindow@CUserNotification@@AEAAJXZ
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_NotifyIconW
 */

__int64 __fastcall CUserNotification::_SyncIcon(CUserNotification *this)
{
  HWND v1; // rax
  unsigned int v2; // ebx
  HICON IconW; // rax
  char *v5; // r8
  int v6; // r10d
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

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
    {
      IconW = LoadIconW(0LL, (LPCWSTR)0x7F05);
    }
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
