/*
 * XREFs of ?GetBrush@CTransitionWindowSnapshot@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEAM@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?GetBrush@CSecondaryWindowRepresentation@@QEAAJW4Enum@MilStretch@@PEAPEAVCRectResourceProxy@@1PEAPEAVCDoubleResourceProxy@@PEAPEAVCSizeResourceProxy@@PEAPEAVCCachedVisualImageProxy@@PEAPEAVCImageLegacyMilBrushProxy@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CTransitionWindowSnapshot::GetBrush(
        CTransitionWindowSnapshot *this,
        struct CImageLegacyMilBrushProxy **a2,
        struct CCachedVisualImageProxy **a3,
        float *a4)
{
  unsigned int v4; // ebx
  CMILRefCountBase *v9; // rcx
  CMILRefCountBase *v10; // rcx

  v4 = 0;
  if ( a2 && a3 && *((_QWORD *)this + 32) && *((_QWORD *)this + 31) )
  {
    if ( *a2 )
    {
      CBaseObject::Release(*a2);
    }
    *a2 = (struct CImageLegacyMilBrushProxy *)*((_QWORD *)this + 32);
    v9 = (CMILRefCountBase *)*((_QWORD *)this + 32);
    if ( v9 )
    {
      CMILRefCountBase::AddRef(v9);
    }
    if ( *a3 )
    {
      CBaseObject::Release(*a3);
    }
    *a3 = (struct CCachedVisualImageProxy *)*((_QWORD *)this + 31);
    v10 = (CMILRefCountBase *)*((_QWORD *)this + 31);
    if ( v10 )
    {
      CMILRefCountBase::AddRef(v10);
    }
    *a4 = *((float *)this + 78);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
