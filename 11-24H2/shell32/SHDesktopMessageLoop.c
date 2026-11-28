/*
 * XREFs of SHDesktopMessageLoop @ 0x1804C39A0
 * Callers:
 *     <none>
 * Callees:
 *     IconCacheSave @ 0x180074A48 (IconCacheSave.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800A2E10 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180107B60 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     UninitializeSyncStatusCache @ 0x1801BEA00 (UninitializeSyncStatusCache.c)
 *     ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z @ 0x1801DFDA4 (-reset@-$unique_ptr@VDispatcherQueueHelper@@U-$default_delete@VDispatcherQueueHelper@@@wistd@@@w.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v3; // rsi
  HWND ForegroundWindow; // rax
  HWND v5; // rcx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
    v3 = (HWND)*((_QWORD *)this + 18);
    ForegroundWindow = GetForegroundWindow();
    if ( !ForegroundWindow
      || (dwProcessId = 0, GetWindowThreadProcessId(ForegroundWindow, &dwProcessId),
                           dwProcessId == GetCurrentProcessId()) )
    {
      SetForegroundWindow(v3);
    }
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop(this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v5 = (HWND)*((_QWORD *)this + 18);
    if ( v5 )
      DestroyWindow(v5);
    wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::reset(
      (DispatcherQueueHelper **)this + 29,
      0LL);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  LOBYTE(v1) = this != 0LL;
  return v1;
}
