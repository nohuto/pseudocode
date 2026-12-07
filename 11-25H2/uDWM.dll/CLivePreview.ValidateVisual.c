/*
 * XREFs of ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAJXZ
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_ReleasePerMonitorResources@CLivePreview@@AEAAXXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?GetCurrentOpacity@CLivePreviewTimeline@@QEAANXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendRoundTripRequest@CDesktopManager@@QEAAJPEAI@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     ?Update@CDoubleResourceProxy@@QEAAJN@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLivePreview::ValidateVisual(CLivePreview *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  double CurrentOpacity; // xmm0_8
  CVisual *v6; // rcx
  void (*v7)(void); // rax
  __int64 v8; // r8
  CVisualProxy **v9; // rcx
  void (*v10)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  CBaseObject *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = CVisual::ValidateVisual(this, a2, a3);
  if ( v4 < 0 )
  {
    v12 = 1599LL;
    goto LABEL_16;
  }
  if ( (*((_DWORD *)this + 8) & 0x2000) == 0 )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)this + 123)
    && *((_DWORD *)this + 128) == 3
    && EtwEventEnabled(
         Microsoft_Windows_Dwm_Udwm_Provider_Context,
         &PerfTrack_UdwmLivePreviewAnimation_FirstFrameFinished_Info)
    && !GetSystemMetrics(8193) )
  {
    CDesktopManager::SendRoundTripRequest(CDesktopManager::s_pDesktopManagerInstance, (unsigned int *)this + 127);
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 49) + 72LL) )
  {
    if ( *((_DWORD *)this + 72)
      && EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context, &UdwmLivePreviewAnimation_Stop) )
    {
      CDesktopManager::SendRoundTripRequest(CDesktopManager::s_pDesktopManagerInstance, (unsigned int *)this + 126);
    }
    if ( *((_DWORD *)this + 128) == 4 )
    {
      CLivePreview::_ClearAnimatedVisuals(this);
      v4 = CLivePreview::_CleanupClonedVisualTree((CContainerVisual **)this);
      if ( v4 < 0 )
      {
        v12 = 1622LL;
        goto LABEL_16;
      }
      v4 = CLivePreview::_ClearAnimationOpaqueVisuals(this, v13, v14);
      if ( v4 < 0 )
      {
        v12 = 1623LL;
        goto LABEL_16;
      }
      CLivePreview::_ReleasePerMonitorResources(this);
      v15 = (CBaseObject *)*((_QWORD *)this + 60);
      if ( v15 )
      {
        CBaseObject::Release(v15);
        *((_QWORD *)this + 60) = 0LL;
      }
      v4 = CRenderDataVisual::ClearInstructions(this);
      if ( v4 < 0 )
      {
        v12 = 1628LL;
        goto LABEL_16;
      }
    }
    *((_DWORD *)this + 123) = 0;
    CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
  }
  else
  {
    ++*((_DWORD *)this + 123);
  }
  CurrentOpacity = CLivePreviewTimeline::GetCurrentOpacity(*((CLivePreviewTimeline **)this + 49));
  v4 = CDoubleResourceProxy::Update(*((CDoubleResourceProxy **)this + 50), CurrentOpacity);
  if ( v4 < 0 )
  {
    v12 = 1641LL;
  }
  else
  {
    if ( *((_BYTE *)this + 241) )
    {
      v6 = (CVisual *)*((_QWORD *)this + 54);
      v7 = *(void (**)(void))(*(_QWORD *)v6 + 88LL);
      if ( (char *)v7 == (char *)CVisual::SetOpacity )
      {
        CVisual::SetOpacity(v6, CurrentOpacity);
      }
      else
      {
        v7();
      }
      v9 = (CVisualProxy **)*((_QWORD *)this + 52);
      v10 = (void (*)(void))*((_QWORD *)*v9 + 6);
      if ( (char *)v10 == (char *)CContainerVisual::RenderRecursive )
      {
        CContainerVisual::RenderRecursive(v9, (__int64)CContainerVisual::RenderRecursive, v8);
      }
      else
      {
        v10();
      }
    }
    v4 = CDoubleResourceProxy::Update(*((CDoubleResourceProxy **)this + 51), 1.0 - CurrentOpacity);
    if ( v4 >= 0 )
    {
      *((_DWORD *)this + 8) &= ~0x2000u;
      return 0LL;
    }
    v12 = 1651LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"clientcore\\windows\\dwm\\udwm\\livepreview.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
