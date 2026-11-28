/*
 * XREFs of ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x18041E858
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18041C420 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041D388 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x18041F528 (-_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18041FED4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_OnEditThemeChanged(CMVPEditControl *this, HWND hwnd)
{
  void *v4; // rcx
  HRESULT ThemeColor; // ebp
  void *v6; // rcx
  DWORD *v7; // rsi
  void *v8; // rax
  void *v9; // rax
  struct _charrange v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = (void *)*((_QWORD *)this + 59);
  if ( v4 )
    CloseThemeData(v4);
  *((_QWORD *)this + 59) = OpenThemeData(hwnd, L"Edit");
  ThemeColor = -2147467259;
  memset_0((char *)this + 480, 0, 0x5CuLL);
  v6 = (void *)*((_QWORD *)this + 59);
  if ( v6 )
  {
    v7 = (DWORD *)((char *)this + 468);
    ThemeColor = GetThemeColor(v6, 1, 8, 3803, (COLORREF *)this + 117);
    if ( GetThemeFont(*((HTHEME *)this + 59), 0LL, 1, 8, 210, (LOGFONTW *)((char *)this + 480)) < 0 )
    {
      v8 = (void *)SendMessageW(*((HWND *)this + 44), 0x31u, 0LL, 0LL);
      GetObjectW(v8, 92, (char *)this + 480);
    }
  }
  else
  {
    v9 = (void *)SendMessageW(*((HWND *)this + 44), 0x31u, 0LL, 0LL);
    GetObjectW(v9, 92, (char *)this + 480);
    v7 = (DWORD *)((char *)this + 468);
  }
  *((_BYTE *)this + 500) = 0;
  if ( ThemeColor < 0 )
    *v7 = GetSysColor(17);
  if ( *((char *)this + 696) < 0 )
  {
    v10 = 0LL;
    CMVPEditControl::_GetRestorableSelection((HWND *)this, &v10);
    CMVPEditControl::_ProtectAndSelectPromptText(this);
    CMVPEditControl::_SetSelEx(this, &v10);
  }
}
