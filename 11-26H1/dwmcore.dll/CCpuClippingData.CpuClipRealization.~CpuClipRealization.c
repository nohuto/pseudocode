/*
 * XREFs of ??1CpuClipRealization@CCpuClippingData@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@UCpuClipRealization@CCpuClippingData@@U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@@std@@QEAA@XZ
 *     ??1CCpuClippingData@@QEAA@XZ
 *     ?Clear@CCpuClippingData@@QEAAXXZ
 *     ?reset@?$unique_ptr@UCpuClipRealization@CCpuClippingData@@U?$default_delete@UCpuClipRealization@CCpuClippingData@@@std@@@std@@QEAAXPEAUCpuClipRealization@CCpuClippingData@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 */

void __fastcall CCpuClippingData::CpuClipRealization::~CpuClipRealization(CCpuClippingData::CpuClipRealization *this)
{
  CShapePtr::~CShapePtr((CCpuClippingData::CpuClipRealization *)((char *)this + 24));
  CShapePtr::~CShapePtr((CCpuClippingData::CpuClipRealization *)((char *)this + 8));
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)this);
}
