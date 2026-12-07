/*
 * XREFs of ?OnClipChanged@CCpuClippingData@@QEAAXXZ
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CCpuClippingData::OnClipChanged(CCpuClippingData *this)
{
  *((_BYTE *)this + 66) = 1;
}
