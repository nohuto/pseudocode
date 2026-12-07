/*
 * XREFs of ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?ClearPreferences@CDesktopManager@@SAXK@Z
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 *     ?SetPreferences@CDesktopManager@@SAXK@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::NotifyRedirectionShutdown(CDesktopManager *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ebx
  int v4; // esi
  char v5; // bp
  __int64 v6; // r8
  signed __int32 v7; // eax
  signed __int32 LastError; // eax
  void *v9; // rcx
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-38h] BYREF

  *((_BYTE *)this + 20) = 1;
  v2 = CDesktopManager::EnableMonitorRenderTargets(this, 0);
  v3 = v2;
  v4 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x237u, 0LL);
  }
  CDesktopManager::ReleaseDCompResources(this);
  v5 = CDesktopManager::CheckAnyPreference(0x10u);
  CDesktopManager::SetPreferences();
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmShutdownMessage_Info,
      v6,
      1u,
      &v11);
  }
  if ( *((_QWORD *)this + 142) )
  {
    SetLastError(0);
    if ( PostThreadMessageW(*((_DWORD *)this + 282), 0x12u, 0LL, 0LL) )
    {
      if ( v4 >= 0 )
      {
        v11.Ptr = (ULONGLONG)&CDesktopManager::s_csDwmInstance;
        LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
        SetLastError(0);
        if ( WaitForSingleObject(*((HANDLE *)this + 142), 0xFFFFFFFF) )
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
          {
            v3 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v3 >= 0 )
          {
            v3 = -2003304445;
          }
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x24Bu, 0LL);
        }
        else
        {
          v3 = v4;
        }
        EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      }
    }
    else
    {
      v7 = GetLastError();
      v3 = v7;
      if ( v7 > 0 )
      {
        v3 = (unsigned __int16)v7 | 0x80070000;
      }
      if ( v3 >= 0 )
      {
        v3 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x243u, 0LL);
    }
    *((_DWORD *)this + 282) = 0;
    v9 = (void *)*((_QWORD *)this + 142);
    if ( v9 )
    {
      CloseHandle(v9);
      *((_QWORD *)this + 142) = 0LL;
    }
  }
  if ( !v5 )
  {
    CDesktopManager::ClearPreferences();
  }
  return (unsigned int)v3;
}
