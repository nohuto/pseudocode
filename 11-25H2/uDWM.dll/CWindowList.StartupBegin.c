/*
 * XREFs of ?StartupBegin@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 *     ?EnsureDCompResources@CDesktopManager@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetPreferences@CDesktopManager@@SAXK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::StartupBegin(CWindowList *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax
  unsigned __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v7; // [rsp+50h] [rbp+18h]

  v6 = 0LL;
  v7 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  GetDesktopID(1LL, (__int64)&v6);
  v2 = CDesktopManager::SendSwitchModeCommand(v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x1D05u, 0LL);
  }
  else
  {
    v4 = CDesktopManager::EnsureDCompResources(CDesktopManager::s_pDesktopManagerInstance);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x1D08u, 0LL);
    }
    else
    {
      *((_BYTE *)this + 697) = CDesktopManager::CheckAnyPreference(0x10u) ^ 1;
      CDesktopManager::SetPreferences();
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v3;
}
