/*
 * XREFs of ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall StorePopup::CreateWindowsToHostDialog(StorePopup *this, HWND *a2, HWND *a3)
{
  const char *v5; // r9
  __int64 v6; // rdx
  int v8; // edi
  UINT v9; // esi
  HMONITOR v10; // rax
  HWND WindowInBand; // rax
  __int64 v12; // [rsp+20h] [rbp-79h]
  __int64 v13; // [rsp+28h] [rbp-71h]
  __int64 v14; // [rsp+30h] [rbp-69h]
  __int64 v15; // [rsp+38h] [rbp-61h]
  __int64 v16; // [rsp+60h] [rbp-39h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a2 = 0LL;
  if ( _InterlockedCompareExchange(&dword_1804CD338, 0, 1) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
    WndClass.hInstance = (HINSTANCE)this;
    WndClass.lpszClassName = L"LMHostWindow";
    if ( !RegisterClassW(&WndClass) )
    {
      v6 = 23LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
               v5);
    }
  }
  v8 = 0;
  v9 = 0;
  v10 = MonitorFromPoint(0LL, 1u);
  if ( v10 )
  {
    WndClass.style = 40;
    memset(&WndClass.style + 1, 0, 36);
    if ( GetMonitorInfoW(v10, (LPMONITORINFO)&WndClass) )
    {
      v9 = *(&WndClass.style + 1) + (signed int)(HIDWORD(WndClass.lpfnWndProc) - *(&WndClass.style + 1)) / 2;
      v8 = LODWORD(WndClass.lpfnWndProc) + (WndClass.cbClsExtra - LODWORD(WndClass.lpfnWndProc)) / 2;
    }
  }
  LODWORD(v16) = 3;
  LODWORD(v15) = 0;
  LODWORD(v14) = 0;
  LODWORD(v13) = v8;
  LODWORD(v12) = v9;
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         (__int64)L"LMHostWindow",
                         0LL,
                         0x80000000LL,
                         v12,
                         v13,
                         v14,
                         v15,
                         0LL,
                         0LL,
                         (__int64)this,
                         0LL,
                         v16);
  *a2 = WindowInBand;
  if ( !WindowInBand )
  {
    v6 = 44LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
             v5);
  }
  ShowWindow(WindowInBand, 1);
  return 0LL;
}
