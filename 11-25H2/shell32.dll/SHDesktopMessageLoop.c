/*
 * XREFs of SHDesktopMessageLoop
 * Callers:
 *     <none>
 * Callees:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ
 *     ?Release@CDesktopBrowser@@UEAAKXZ
 *     ?reset@?$unique_ptr@VDispatcherQueueHelper@@U?$default_delete@VDispatcherQueueHelper@@@wistd@@@wistd@@QEAAXPEAVDispatcherQueueHelper@@@Z
 *     __security_check_cookie
 *     IconCacheSave
 *     UninitializeSyncStatusCache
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
    CDesktopBrowser::_MessageLoop((HWND *)this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v5 = (HWND)*((_QWORD *)this + 18);
    if ( v5 )
    {
      DestroyWindow(v5);
    }
    wistd::unique_ptr<DispatcherQueueHelper,wistd::default_delete<DispatcherQueueHelper>>::reset(
      (DispatcherQueueHelper **)this + 29,
      0LL);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  LOBYTE(v1) = this != 0LL;
  return v1;
}
