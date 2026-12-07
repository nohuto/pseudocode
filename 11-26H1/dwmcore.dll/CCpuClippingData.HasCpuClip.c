/*
 * XREFs of ?HasCpuClip@CCpuClippingData@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCpuClippingData::HasCpuClip(CCpuClippingData *this)
{
  return *((_QWORD *)this + 7) != 0LL;
}
