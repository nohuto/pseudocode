/*
 * XREFs of ?InitializeWindow@CDwmAppHost@@AEAAJXZ
 * Callers:
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     IsChangeWindowMessageFilterExPresent
 *     memset_0
 */

__int64 __fastcall CDwmAppHost::InitializeWindow(CDwmAppHost *this)
{
  signed __int32 LastError; // eax
  DWORD v2; // ebx
  signed __int32 v3; // eax
  unsigned int X; // [rsp+20h] [rbp-98h]
  WNDCLASSEXW v6; // [rsp+60h] [rbp-58h] BYREF

  memset_0(&v6, 0, sizeof(v6));
  v6.cbSize = 80;
  v6.lpfnWndProc = (WNDPROC)CDwmAppHost::s_NotifyWndProc;
  v6.hInstance = hInstance;
  v6.lpszClassName = L"Dwm";
  SetLastError(0);
  if ( !RegisterClassExW(&v6) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
    }
    X = 276;
LABEL_5:
    if ( (v2 & 0x80000000) == 0 )
    {
      v2 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, 0LL, 0LL, v2, X, 0LL);
    return v2;
  }
  SetLastError(0);
  hWnd = CreateWindowExW(0, L"Dwm", L"DWM Notification Window", 0xA0000000, 0, 0, 0, 0, 0LL, 0LL, hInstance, 0LL);
  if ( !hWnd )
  {
    v3 = GetLastError();
    v2 = v3;
    if ( v3 > 0 )
    {
      v2 = (unsigned __int16)v3 | 0x80070000;
    }
    X = 289;
    goto LABEL_5;
  }
  v2 = 0;
  if ( IsChangeWindowMessageFilterExPresent() )
  {
    ChangeWindowMessageFilterEx(hWnd, 0x1Au, 1u, 0LL);
    ChangeWindowMessageFilterEx(hWnd, 0x15u, 1u, 0LL);
    ChangeWindowMessageFilterEx(hWnd, 0x31Au, 1u, 0LL);
    ChangeWindowMessageFilterEx(hWnd, 0x31Bu, 1u, 0LL);
  }
  return v2;
}
