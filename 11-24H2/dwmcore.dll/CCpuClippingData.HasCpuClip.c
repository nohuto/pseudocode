/*
 * XREFs of ?HasCpuClip@CCpuClippingData@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCpuClippingData::HasCpuClip(CCpuClippingData *this)
{
  return *((_QWORD *)this + 7) != 0LL;
}
