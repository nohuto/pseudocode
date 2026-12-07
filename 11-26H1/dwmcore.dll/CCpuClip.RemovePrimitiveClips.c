/*
 * XREFs of ?RemovePrimitiveClips@CCpuClip@@QEAAXXZ
 * Callers:
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 */

void __fastcall CCpuClip::RemovePrimitiveClips(CCpuClip *this)
{
  if ( *((_BYTE *)this + 108) )
  {
    CShapePtr::~CShapePtr((CCpuClip *)((char *)this + 16));
    *((_BYTE *)this + 108) = 0;
  }
}
