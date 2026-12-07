/*
 * XREFs of ?Top@CLayerStack@@QEAAPEAVCLayer@@XZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

struct CLayer *__fastcall CLayerStack::Top(CLayerStack *this)
{
  return *(struct CLayer **)(*(_QWORD *)this + 8LL * (unsigned int)(*((_DWORD *)this + 6) - 1));
}
