/*
 * XREFs of ?ModeChange@CDesktopManager@@QEAAJXZ
 * Callers:
 *     ?RAILModeChanged@CWindowList@@UEAAXXZ
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ModeChange@CAnalogCompositorManager@@SAJXZ
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     McTemplateU0qqq_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopManager::ModeChange(CDesktopManager *this)
{
  HDC DC; // rbx
  char DeviceCaps; // si
  int SystemMetrics; // ebx
  unsigned int v5; // eax
  __int64 v6; // rdx
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  signed __int32 MonitorRenderTargets; // eax
  signed __int32 v10; // eax
  void *v11; // rdx
  unsigned __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  if ( EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context, &UdwmProcessModeChange_Info) )
  {
    DC = GetDC(0LL);
    DeviceCaps = GetDeviceCaps(DC, 12);
    ReleaseDC(0LL, DC);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      SystemMetrics = GetSystemMetrics(1);
      v5 = GetSystemMetrics(0);
      McTemplateU0qqq_EtwEventWriteTransfer(
        &Microsoft_Windows_Dwm_Udwm_Provider_Context,
        v6,
        v5,
        SystemMetrics,
        DeviceCaps);
    }
  }
  GetDesktopID(1LL, (__int64)&v13);
  v7 = CDesktopManager::SendSwitchModeCommand(v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x400u, 0LL);
  }
  else if ( *((_BYTE *)this + 16)
         && (MonitorRenderTargets = CDesktopManager::CreateMonitorRenderTargets((CCompositor **)this),
             v8 = MonitorRenderTargets,
             MonitorRenderTargets < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MonitorRenderTargets, 0x404u, 0LL);
  }
  else
  {
    v10 = CAnalogCompositorManager::ModeChange();
    v8 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x40Au, 0LL);
    }
    else
    {
      wil::details::SetEvent(
        *(wil::details **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 72LL),
        v11);
    }
  }
  CWindowList::RecreateDesktopWindowReplacementForDesktops(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance
                                                           + 53));
  return v8;
}
