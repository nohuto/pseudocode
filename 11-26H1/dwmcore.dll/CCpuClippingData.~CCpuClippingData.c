/*
 * XREFs of ??1CCpuClippingData@@QEAA@XZ
 * Callers:
 *     ??1CSubDrawingContext@@QEAA@XZ
 *     ??1CTreeData@@UEAA@XZ
 * Callees:
 *     ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CCpuClippingData::~CCpuClippingData(CCpuClippingData *this)
{
  void *v1; // rbx
  void *v3; // rcx

  v1 = (void *)*((_QWORD *)this + 7);
  if ( v1 )
  {
    CCpuClippingData::CpuClipRealization::~CpuClipRealization(*((CCpuClippingData::CpuClipRealization **)this + 7));
    operator delete(v1);
  }
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    operator delete(v3);
  }
}
