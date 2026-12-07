/*
 * XREFs of ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 * Callers:
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?ModeChange@CDesktopManager@@QEAAJXZ
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 *     ?StartupBegin@CWindowList@@AEAAJXZ
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PartitionSwitchRemotingMode@CCompositor@@QEAAJW4Enum@DwmRemotingMode@@I@Z
 *     ?SignalDesktopModeSwitchImpl@CAnalogCompositorManager@@AEAAJ_K@Z
 *     ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 */

__int64 __fastcall CDesktopManager::SendSwitchModeCommand(__int64 a1)
{
  CDesktopManager *v2; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // esi
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  CAnalogCompositorManager *Instance; // rax
  signed __int32 v8; // eax

  CDesktopManager::UpdateRemotingMode(CDesktopManager::s_pDesktopManagerInstance);
  v2 = CDesktopManager::s_pDesktopManagerInstance;
  v3 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8);
  v4 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 9);
  if ( v3 - 5 <= 1 )
  {
    if ( CDesktopManager::IsLogonDesktop(a1) )
    {
      v3 = 3;
    }
    v2 = CDesktopManager::s_pDesktopManagerInstance;
  }
  v5 = CCompositor::PartitionSwitchRemotingMode(*((_QWORD *)v2 + 6), v3, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x120u, 0LL);
  }
  else
  {
    Instance = CAnalogCompositorManager::GetInstance();
    v8 = CAnalogCompositorManager::SignalDesktopModeSwitchImpl(Instance, a1);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x123u, 0LL);
    }
  }
  return v6;
}
