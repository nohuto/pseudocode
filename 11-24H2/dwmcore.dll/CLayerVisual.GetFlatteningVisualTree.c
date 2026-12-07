/*
 * XREFs of ?GetFlatteningVisualTree@CLayerVisual@@QEBAPEAVCVisualTree@@XZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

struct CVisualTree *__fastcall CLayerVisual::GetFlatteningVisualTree(CLayerVisual *this)
{
  return (struct CVisualTree *)*((_QWORD *)this + 87);
}
