/*
 * XREFs of Shell_NotifyIconA @ 0x18001DE90
 * Callers:
 *     <none>
 * Callees:
 *     Shell_NotifyIconW @ 0x18001ECB0 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

BOOL __stdcall Shell_NotifyIconA(DWORD dwMessage, PNOTIFYICONDATAA lpData)
{
  DWORD cbSize; // edx
  UINT uFlags; // ecx
  DWORD v6; // edx
  DWORD v7; // edx
  _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

  if ( !lpData )
  {
    SetLastError(0x57u);
    return 0;
  }
  *(_QWORD *)&Data.cbSize = 976LL;
  memset_0(&Data.hWnd, 0, 0x3C8uLL);
  cbSize = lpData->cbSize;
  uFlags = lpData->uFlags;
  Data.hWnd = lpData->hWnd;
  Data.uID = lpData->uID;
  Data.uCallbackMessage = lpData->uCallbackMessage;
  Data.hIcon = lpData->hIcon;
  Data.uFlags = uFlags;
  if ( cbSize >= 0x1F8 )
  {
    Data.dwState = lpData->dwState;
    Data.dwStateMask = lpData->dwStateMask;
    Data.uTimeout = lpData->uTimeout;
    Data.dwInfoFlags = lpData->dwInfoFlags;
  }
  v6 = cbSize - 504;
  if ( v6 )
  {
    v7 = v6 - 16;
    if ( v7 )
    {
      if ( v7 == 8 )
      {
        Data.hBalloonIcon = lpData->hBalloonIcon;
        goto LABEL_8;
      }
      Data.cbSize = 168;
      uFlags &= 7u;
    }
    else
    {
      Data.cbSize = 968;
      uFlags &= 0x3Fu;
    }
  }
  else
  {
    Data.cbSize = 952;
    uFlags &= 0x1Fu;
  }
  Data.uFlags = uFlags;
LABEL_8:
  if ( (uFlags & 4) != 0 )
  {
    SHAnsiToUnicode(lpData->szTip, Data.szTip, 128);
    LOBYTE(uFlags) = Data.uFlags;
  }
  if ( (uFlags & 0x10) != 0 )
  {
    SHAnsiToUnicode(lpData->szInfo, Data.szInfo, 256);
    SHAnsiToUnicode(lpData->szInfoTitle, Data.szInfoTitle, 64);
    LOBYTE(uFlags) = Data.uFlags;
  }
  if ( (uFlags & 0x20) != 0 )
    Data.guidItem = lpData->guidItem;
  return Shell_NotifyIconW(dwMessage, &Data);
}
