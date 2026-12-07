/*
 * XREFs of ?CanIgnoreAncestorCpuClips@CCpuClippingData@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCpuClippingData::CanIgnoreAncestorCpuClips(CCpuClippingData *this)
{
  return *((_BYTE *)this + 64);
}
