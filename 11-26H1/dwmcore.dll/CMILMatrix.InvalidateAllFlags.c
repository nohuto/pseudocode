/*
 * XREFs of ?InvalidateAllFlags@CMILMatrix@@QEAAXXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CMILMatrix::InvalidateAllFlags(CMILMatrix *this)
{
  *((_DWORD *)this + 16) = 0;
}
