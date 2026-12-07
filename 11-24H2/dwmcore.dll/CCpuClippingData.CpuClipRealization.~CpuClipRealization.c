/*
 * XREFs of ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 * Callers:
 *     ??1CCpuClippingData@@QEAA@XZ
 *     ?Clear@CCpuClippingData@@QEAAXXZ
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 */

void __fastcall CCpuClippingData::CpuClipRealization::~CpuClipRealization(CRectanglesShape **this)
{
  CShapePtr::~CShapePtr(this + 3);
  CShapePtr::~CShapePtr(this + 1);
  wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)this);
}
