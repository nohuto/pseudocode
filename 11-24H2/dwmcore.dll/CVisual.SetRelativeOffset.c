/*
 * XREFs of ?SetRelativeOffset@CVisual@@QEAAXMMM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector3@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 *     __security_check_cookie
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CVisual::SetRelativeOffset(
        struct CSparseStorage::AllocatedStorage **this,
        FLOAT a2,
        FLOAT a3,
        double a4)
{
  unsigned __int64 v5; // rcx
  struct D2D_VECTOR_3F v6; // [rsp+20h] [rbp-58h] BYREF

  CVisual::GetRelativeOffsetInternal((CVisual *)this, &v6);
  if ( v6.x != a2 || v6.y != a3 || v6.z != *(float *)&a4 )
  {
    *(_QWORD *)&v6.x = __PAIR64__(LODWORD(a3), LODWORD(a2));
    v5 = __PAIR64__(LODWORD(a3), LODWORD(a2)) - `CVisual::SetNotifiedWorldUpVector'::`2'::sc_defaultValue;
    v6.z = *(FLOAT *)&a4;
    if ( __PAIR64__(LODWORD(a3), LODWORD(a2)) == `CVisual::SetNotifiedWorldUpVector'::`2'::sc_defaultValue )
    {
      v5 = (unsigned int)_mm_cvtsi128_si32(*(__m128i *)&a4);
    }
    if ( v5 )
    {
      CSparseStorage::SetData(this + 28, 4, 0xCu, &v6);
    }
    else
    {
      *((_DWORD *)this[28] + 1) &= ~0x10000000u;
    }
    CVisual::PropagateFlags((CWindowNode *)this, 5u);
    CVisual::OnOuterTransformChanged((CVisual *)this);
    v6.x = a2;
    v6.y = a3;
    v6.z = *(FLOAT *)&a4;
    CPropertyChangeResource::NotifyVector3PropertyChanged(
      (CPropertyChangeResource *)this,
      0x1Eu,
      (const struct D2DVector3 *)&v6);
    CResource::InvalidateAnimationSources((CResource *)this, 30);
  }
}
