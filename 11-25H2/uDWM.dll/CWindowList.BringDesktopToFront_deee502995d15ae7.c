/*
 * XREFs of ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 * Callers:
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?EnableMonitorRenderTargets@CDesktopManager@@QEAAJ_N@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?ForceRender@CCompositor@@QEAAJXZ
 *     ?GetIterator@VisualCollection@@QEAA?AVVisualCollectionIterator@@XZ
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveNext@VisualCollectionIterator@@QEAA_NXZ
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::BringDesktopToFront(CContainerVisual ***this, __int64 a2)
{
  CVisual *RenderTargetRootVisualForDesktop; // rsi
  CVisual *v5; // rcx
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  CMILRefCountBase ***v9; // rdx
  signed __int32 v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-1Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl);
  RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop((CWindowList *)this, a2);
  VisualCollection::GetIterator((__int64)(this[10] + 18), (__int64)&v14);
  while ( VisualCollectionIterator::MoveNext((VisualCollectionIterator *)&v14) )
  {
    v5 = *(CVisual **)(*(_QWORD *)(v14 + 8) + 8LL * v15);
    if ( v5 != RenderTargetRootVisualForDesktop )
    {
      (*(void (__fastcall **)(CVisual *))(*(_QWORD *)v5 + 88LL))(v5);
    }
  }
  (*(void (__fastcall **)(CVisual *))(*(_QWORD *)RenderTargetRootVisualForDesktop + 88LL))(RenderTargetRootVisualForDesktop);
  v6 = CVisual::MoveToFront(RenderTargetRootVisualForDesktop, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x7C0u, 0LL);
  }
  else
  {
    v8 = CWindowList::MoveTransitionAndTouchVisualToFront((CVisual **)this);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x7C1u, 0LL);
    }
    else
    {
      CWindowList::GetOverlayRootVisualForDesktop((CWindowList *)this, a2, 1);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
      {
        CVisual::RemoveSelfFromParent(this[16]);
        v9 = (CMILRefCountBase ***)this[16];
      }
      else
      {
        CVisual::RemoveSelfFromParent(this[11]);
        v9 = (CMILRefCountBase ***)this[11];
      }
      CContainerVisual::AddChild(RenderTargetRootVisualForDesktop, v9);
      v10 = (*((__int64 (__fastcall **)(CContainerVisual **))*this[10] + 6))(this[10]);
      v7 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x7D1u, 0LL);
      }
      else
      {
        CCompositor::ForceRender(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v11, v12);
      }
    }
  }
  return v7;
}
