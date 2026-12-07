/*
 * XREFs of ?GetD2D1Matrix3x2@CMILMatrix@@QEBA?AVMatrix3x2F@D2D1@@XZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CMILMatrix::GetD2D1Matrix3x2(_DWORD *a1, _DWORD *a2)
{
  *a2 = *a1;
  a2[1] = a1[1];
  a2[2] = a1[4];
  a2[3] = a1[5];
  a2[4] = a1[12];
  a2[5] = a1[13];
  return a2;
}
