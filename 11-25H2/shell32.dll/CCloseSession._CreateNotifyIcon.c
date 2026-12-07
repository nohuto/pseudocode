/*
 * XREFs of ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_NotifyIconW
 */

BOOL __fastcall CCloseSession::_CreateNotifyIcon(CCloseSession *this, HWND a2)
{
  HICON *v2; // rbx
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

  v2 = (HICON *)((char *)this + 8);
  GetStockIcon(11LL, 256LL, (__int64)this + 8);
  memset_0(&Data, 0, sizeof(Data));
  Data.hIcon = *v2;
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 23;
  Data.uCallbackMessage = 1125;
  LoadStringW(g_hinst, 0xC3C9u, Data.szTip, 128);
  StringCchCopyW((char *)Data.szInfo, 256LL, (char *)Data.szTip);
  Data.uTimeout = 10000;
  LoadStringW(g_hinst, 0xC3CAu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  return Shell_NotifyIconW(0, &Data);
}
