/*
 * XREFs of ?SetStagingVisual@CAnimationComponent@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?GetSurfaceFromExistingAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@PEBUtagRECT@@_NPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEA_NPEAUD2D_POINT_3F@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

void __fastcall CAnimationComponent::SetStagingVisual(CAnimationComponent *this, struct CVisual *a2)
{
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
}
