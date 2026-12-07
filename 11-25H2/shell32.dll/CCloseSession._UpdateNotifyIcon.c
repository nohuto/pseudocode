/*
 * XREFs of ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     Shell_NotifyIconW
 */

__int64 __fastcall CCloseSession::_UpdateNotifyIcon(CCloseSession *this, HWND a2)
{
  unsigned int v3; // ebx
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  *((_DWORD *)this + 1) = 1;
  memset_0(&Data, 0, sizeof(Data));
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 16;
  LoadStringW(g_hinst, 0xC3CBu, Data.szInfo, 256);
  Data.uTimeout = 10000;
  LoadStringW(g_hinst, 0xC3CCu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  v3 = Shell_NotifyIconW(1u, &Data);
  SetTimer(a2, 0x312uLL, 0x4E20u, 0LL);
  return v3;
}
