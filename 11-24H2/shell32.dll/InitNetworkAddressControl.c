/*
 * XREFs of InitNetworkAddressControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

BOOL __stdcall InitNetworkAddressControl()
{
  BOOL v0; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF

  v0 = 0;
  if ( qword_1807477C0 )
  {
    return 1;
  }
  memset_0(&WndClass, 0, sizeof(WndClass));
  if ( GetClassInfoW(0LL, L"EDIT", &WndClass) )
  {
    WndClass.style |= 0x4000u;
    qword_1807477C0 = (__int64)WndClass.lpfnWndProc;
    nIndex = WndClass.cbWndExtra;
    WndClass.lpfnWndProc = (WNDPROC)CInputLimiterNetAddr::s_WndProc;
    WndClass.cbWndExtra += 8;
    WndClass.lpszClassName = L"msctls_netaddress";
    WndClass.hInstance = g_hinst;
    WndClass.lpszMenuName = 0LL;
    if ( RegisterClassW(&WndClass) || GetLastError() == 1410 )
    {
      return 1;
    }
  }
  return v0;
}
