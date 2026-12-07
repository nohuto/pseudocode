/*
 * XREFs of ?RemovePrimitiveClips@CCpuClip@@QEAAXXZ
 * Callers:
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 */

void __fastcall CCpuClip::RemovePrimitiveClips(CRectanglesShape **this)
{
  if ( *((_BYTE *)this + 108) )
  {
    CShapePtr::~CShapePtr(this + 2);
    *((_BYTE *)this + 108) = 0;
  }
}
