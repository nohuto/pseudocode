/*
 * XREFs of ?SetDesktopThumbnailVisual@CAnimationComponent@@QEAAXPEAVCPerMonitorDesktopThumbnail@@@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

void __fastcall CAnimationComponent::SetDesktopThumbnailVisual(
        CAnimationComponent *this,
        struct CPerMonitorDesktopThumbnail *a2)
{
  *((_QWORD *)this + 6) = a2;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
}
