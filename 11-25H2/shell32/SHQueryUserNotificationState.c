/*
 * XREFs of SHQueryUserNotificationState @ 0x18012F9C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

HRESULT __stdcall SHQueryUserNotificationState(QUERY_USER_NOTIFICATION_STATE *pquns)
{
  HRESULT v2; // edi
  HWND WindowW; // rax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-18h] BYREF

  v2 = -2147024809;
  if ( pquns )
  {
    *pquns = QUNS_BUSY;
    v2 = 0;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    dwResult = 0LL;
    if ( WindowW )
    {
      if ( SendMessageTimeoutW(WindowW, 0x4EFu, 0LL, 0LL, 3u, 0x1B58u, &dwResult) )
        *pquns = dwResult;
    }
  }
  return v2;
}
