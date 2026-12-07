/*
 * XREFs of ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 * Callers:
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 *     ?StartupEnd@CWindowList@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetRoot@CVisualTargetProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopManager::EnableMonitorRenderTargets(CDesktopManager *this, char a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v5; // eax
  CWindowList *v6; // rbx
  struct CContainerVisual *RenderTargetRootVisualForDesktop; // rax
  signed __int32 v8; // eax
  signed __int32 MonitorRenderTargets; // eax
  char v10; // dl
  signed __int32 v11; // eax
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 != *((_BYTE *)this + 16) )
  {
    if ( !a2 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 0LL);
      v11 = CDesktopManager::ReleaseMonitorRenderTargets(this);
      v2 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x67Cu, 0LL);
        return v2;
      }
      v10 = 0;
      goto LABEL_15;
    }
    v13 = 0LL;
    GetDesktopID(1LL, (__int64)&v13);
    v5 = CDesktopManager::SendSwitchModeCommand(v13);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x665u, 0LL);
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
      {
        CWindowList::BringDesktopToFront(*((CContainerVisual ****)CDesktopManager::s_pDesktopManagerInstance + 53), v13);
      }
      else
      {
        v6 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53);
        RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(v6, v13);
        CWindowList::BringDesktopToFront(v6, RenderTargetRootVisualForDesktop);
      }
      v8 = CVisualTargetProxy::SetRoot(
             *((CVisualTargetProxy **)this + 12),
             *(struct CVisualProxy **)(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 80LL)
                                     + 16LL));
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x670u, 0LL);
      }
      else
      {
        MonitorRenderTargets = CDesktopManager::CreateMonitorRenderTargets((CCompositor **)this);
        v2 = MonitorRenderTargets;
        if ( MonitorRenderTargets >= 0 )
        {
          v10 = 1;
LABEL_15:
          CWindowList::CreateOrDestroyDesktopWindowReplacementForDesktops(
            *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
            v10);
          *((_BYTE *)this + 16) = a2;
          return v2;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MonitorRenderTargets, 0x672u, 0LL);
      }
    }
  }
  return v2;
}
