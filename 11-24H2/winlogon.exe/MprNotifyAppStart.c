/*
 * XREFs of MprNotifyAppStart
 * Callers:
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z
 *     memset_0
 *     MprGetNotifyApp
 *     NoNeedToNotify
 */

__int64 __fastcall MprNotifyAppStart(__int64 a1, _PROCESS_INFORMATION *a2)
{
  DWORD LastError; // edi
  WCHAR *NotifyApp; // rbx
  _STARTUPINFOW StartupInfo; // [rsp+60h] [rbp-78h] BYREF

  LastError = 0;
  NotifyApp = 0LL;
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  if ( (unsigned int)NoNeedToNotify(0) )
  {
    LastError = 21;
  }
  else
  {
    NotifyApp = (WCHAR *)MprGetNotifyApp();
    if ( NotifyApp )
    {
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 11;
      StartupInfo.lpDesktop = L"Winsta0\\Winlogon";
      if ( !CreateProcessW(0LL, NotifyApp, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, a2) )
      {
        LastError = GetLastError();
      }
    }
    else
    {
      LastError = 2;
    }
  }
  if ( NotifyApp )
  {
    MemoryFree(NotifyApp);
  }
  return LastError;
}
