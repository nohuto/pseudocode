/*
 * XREFs of ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 * Callers:
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::MoveTransitionAndTouchVisualToFront(CVisual **this)
{
  int v2; // esi
  CAnimationEngine *v3; // rax
  CAnimationEngine *v4; // rdi
  __int64 v5; // rbx
  CVisual *v6; // rcx
  CVisual *OverlayRootVisualForDesktop; // rax
  CVisual *v8; // rbx

  v2 = 0;
  v3 = CDesktopManager::AcquireAnimationEngine();
  v4 = v3;
  if ( v3 )
  {
    if ( !CAnimationEngine::IsIdle(v3) )
    {
      v5 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
      if ( v5 )
      {
        v6 = *(CVisual **)(v5 + 8);
        if ( v6 )
        {
          v2 = CVisual::MoveToFront(v6, 0);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 8) + 88LL))(*(_QWORD *)(v5 + 8));
          if ( v2 >= 0 )
          {
            OverlayRootVisualForDesktop = CWindowList::GetOverlayRootVisualForDesktop(
                                            (CWindowList *)this,
                                            *(_QWORD *)(v5 + 96),
                                            0);
            v8 = OverlayRootVisualForDesktop;
            if ( OverlayRootVisualForDesktop )
            {
              CVisual::MoveToFront(OverlayRootVisualForDesktop, 0);
              (*(void (__fastcall **)(CVisual *))(*(_QWORD *)v8 + 88LL))(v8);
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
              {
                CVisual::MoveToFront(this[11], 0);
              }
            }
          }
        }
      }
    }
    CAnimationEngine::Release(v4);
  }
  return (unsigned int)v2;
}
