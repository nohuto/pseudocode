/*
 * XREFs of ?_OnExitSizeMove@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     __security_check_cookie
 */

void __fastcall COperationStatusService::_OnExitSizeMove(COperationStatusService *this)
{
  HWND HWND; // rax
  int v3; // r9d
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 245) )
  {
    Rect = 0LL;
    HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
    GetWindowRect(HWND, &Rect);
    v3 = Rect.bottom - Rect.top;
    *((_DWORD *)this + 60) = Rect.bottom - Rect.top;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
      L"MaxWindowHeight",
      v3);
  }
  *((_WORD *)this + 122) = 0;
}
