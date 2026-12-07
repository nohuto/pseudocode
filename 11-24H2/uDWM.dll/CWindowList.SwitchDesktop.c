/*
 * XREFs of ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLoginTransition@@QEAA@XZ
 *     ??_GCLoginTransition@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StopRotation@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SwitchDesktop(CWindowList *this, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  CWindowList *v5; // rsi
  char v6; // r15
  signed __int32 v7; // eax
  const struct std::nothrow_t *v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  signed __int32 v12; // eax
  struct CContainerVisual *RenderTargetRootVisualForDesktop; // rax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  CLoginTransition *v16; // rdi
  CLoginTransition *v17; // rax
  struct CVisual *RootVisualForDesktop; // rax
  signed __int32 started; // eax
  CLoginTransition *v20; // rcx

  v3 = a3;
  v5 = this;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 1;
  v7 = CDesktopManager::SendSwitchModeCommand(v3);
  v10 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1ECAu, 0LL);
    goto LABEL_28;
  }
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v9, v8);
    winrt::Udwm::Transitions::TransitionManager::StopRotation(Current);
  }
  catch ( ... )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80004005, 0x1ED2u, 0LL);
    v5 = this;
    v3 = a3;
    v10 = -2147467259;
    v6 = 1;
    goto LABEL_28;
  }
  if ( *((_QWORD *)v5 + 73) && (a2 == 55 || a2 == 65) && CDesktopManager::IsWindowAnimationEnabled() )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
    {
      v12 = CWindowList::BringDesktopToFront((CContainerVisual ***)v5, v3);
      v10 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x1EDFu, 0LL);
        goto LABEL_28;
      }
    }
    else
    {
      RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(v5, v3);
      v14 = CWindowList::BringDesktopToFront(v5, RenderTargetRootVisualForDesktop);
      v10 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x1EE3u, 0LL);
        goto LABEL_28;
      }
    }
    CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
    v15 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    v10 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x1EE8u, 0LL);
    }
    else
    {
      v16 = (CLoginTransition *)*((_QWORD *)v5 + 72);
      if ( !v16 )
      {
        v17 = (CLoginTransition *)DefaultHeap::AllocClear(0x58uLL);
        v16 = v17 ? CLoginTransition::CLoginTransition(v17) : 0LL;
        *((_QWORD *)v5 + 72) = v16;
        if ( !v16 )
        {
          v10 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1EEDu, 0LL);
          goto LABEL_28;
        }
      }
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(v5, v3);
      started = CLoginTransition::StartAnimation(v16, a2, *((struct CVisual **)v5 + 73), RootVisualForDesktop, v3);
      v10 = started;
      if ( started >= 0 )
      {
        v6 = 0;
        goto LABEL_20;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x1EF1u, 0LL);
    }
LABEL_28:
    v20 = (CLoginTransition *)*((_QWORD *)v5 + 72);
    if ( v20 )
    {
      CLoginTransition::`scalar deleting destructor'(v20);
      *((_QWORD *)v5 + 72) = 0LL;
    }
    goto LABEL_30;
  }
LABEL_20:
  if ( CDesktopManager::IsLogonDesktop(v3) )
  {
    CDesktopManager::ImmediateCancelLivePreview(CDesktopManager::s_pDesktopManagerInstance);
  }
  if ( v10 < 0 )
  {
    goto LABEL_28;
  }
LABEL_30:
  if ( v6 )
  {
    v10 = CWindowList::DesktopSwitchImmediately((CContainerVisual ***)v5, v3);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return (unsigned int)v10;
}
