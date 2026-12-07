/*
 * XREFs of ??0CRoundedRectangleShape@@QEAA@AEBUCRoundedRectangleGeometryData@@@Z
 * Callers:
 *     ?GetShapeDataCore@CEllipseGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?Update@CpuClipRealization@CCpuClippingData@@QEAAJPEAVCVisual@@PEBVCShape@@AEBVCMILMatrix@@1W4D2D1_ANTIALIAS_MODE@@PEA_N@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Create@SharedData@CRoundedRectangleShape@@SAPEAV12@AEBUCRoundedRectangleGeometryData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CRoundedRectangleShape *__fastcall CRoundedRectangleShape::CRoundedRectangleShape(
        CRoundedRectangleShape *this,
        const struct CRoundedRectangleGeometryData *a2)
{
  struct CRoundedRectangleShape::SharedData *v3; // rax
  CMILRefCountImpl *v4; // rcx
  __int64 (__fastcall *v5)(CMILRefCountImpl *); // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CRoundedRectangleShape::`vftable';
  v3 = CRoundedRectangleShape::SharedData::Create(a2);
  *((_QWORD *)this + 2) = v3;
  v4 = v3;
  if ( v3 )
  {
    v5 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v3;
    if ( v5 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v4);
    }
    else
    {
      v5(v4);
    }
  }
  return this;
}
