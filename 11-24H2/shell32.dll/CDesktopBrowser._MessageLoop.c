/*
 * XREFs of ?_MessageLoop@CDesktopBrowser@@QEAAXXZ
 * Callers:
 *     SHDesktopMessageLoop
 * Callees:
 *     ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::_MessageLoop(HWND *this)
{
  int v2; // eax
  int v3; // eax
  DWORD TickCount; // edi
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  while ( 1 )
  {
    while ( 1 )
    {
      v2 = CDesktopBrowser::_PeekForAMessage(this);
      if ( v2 )
      {
        break;
      }
      WaitMessage();
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
      break;
    }
    if ( v3 == 2 )
    {
      EnumWindows(CloseWindow_Callback, 0LL);
      TickCount = GetTickCount();
      while ( 1 )
      {
        LODWORD(lParam) = 0;
        EnumWindows(FindBrowserWindow_Callback, (LPARAM)&lParam);
        if ( !(_DWORD)lParam || GetTickCount() - TickCount > 0x3A98 )
        {
          break;
        }
        if ( !(unsigned int)CDesktopBrowser::_PeekForAMessage(this) )
        {
          Sleep(0x64u);
        }
      }
      return;
    }
  }
}
