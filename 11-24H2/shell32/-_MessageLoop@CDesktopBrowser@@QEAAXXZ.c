/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800A2E10
 * Callers:
 *     SHDesktopMessageLoop @ 0x1804C39A0 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x1800A2EE8 (-_PeekForAMessage@CDesktopBrowser@@IEAAIXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_MessageLoop(CDesktopBrowser *this)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  DWORD TickCount; // edi
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  while ( 1 )
  {
    while ( 1 )
    {
      v2 = CDesktopBrowser::_PeekForAMessage(this);
      if ( v2 )
        break;
      WaitMessage();
    }
    v3 = v2 - 1;
    if ( !v3 )
      break;
    if ( v3 == 2 )
    {
      EnumWindows(CloseWindow_Callback, 0LL);
      TickCount = GetTickCount();
      while ( 1 )
      {
        LODWORD(lParam) = 0;
        EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
        if ( !(_DWORD)lParam || GetTickCount() - TickCount > 0x3A98 )
          break;
        if ( !CDesktopBrowser::_PeekForAMessage(this) )
          Sleep(0x64u);
      }
      return;
    }
  }
}
