/*
 * XREFs of ?Clear@CCpuClippingData@@QEAAXXZ
 * Callers:
 *     ?Clear@CTreeData@@MEAAXXZ
 * Callees:
 *     ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CCpuClippingData::Clear(CCpuClippingData *this)
{
  void *v2; // rcx
  CRectanglesShape **v3; // rdi

  v2 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
  {
    operator delete(v2);
  }
  v3 = (CRectanglesShape **)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
  {
    CCpuClippingData::CpuClipRealization::~CpuClipRealization(v3);
    operator delete(v3);
  }
}
