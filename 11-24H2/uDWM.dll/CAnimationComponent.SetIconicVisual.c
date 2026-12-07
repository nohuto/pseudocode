/*
 * XREFs of ?SetIconicVisual@CAnimationComponent@@QEAAXPEAVCIconicAnimatedVisual@@@Z
 * Callers:
 *     ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

void __fastcall CAnimationComponent::SetIconicVisual(CAnimationComponent *this, struct CIconicAnimatedVisual *a2)
{
  *((_QWORD *)this + 19) = a2;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
}
