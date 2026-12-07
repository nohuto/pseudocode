/*
 * XREFs of ?SetCVIBrush@CAnimatedTransitionVisual@@QEAAJPEAVCImageLegacyMilBrushProxy@@PEAVCCachedVisualImageProxy@@@Z
 * Callers:
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CAnimatedTransitionVisual::SetCVIBrush(
        CAnimatedTransitionVisual *this,
        struct CImageLegacyMilBrushProxy *a2,
        struct CCachedVisualImageProxy *a3)
{
  CBaseObject *v5; // rcx
  CBaseObject *v7; // rcx

  v5 = (CBaseObject *)*((_QWORD *)this + 68);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  *((_QWORD *)this + 68) = a2;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
  v7 = (CBaseObject *)*((_QWORD *)this + 67);
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  *((_QWORD *)this + 67) = a3;
  if ( a3 )
  {
    CMILRefCountBase::AddRef(a3);
  }
  return 0LL;
}
