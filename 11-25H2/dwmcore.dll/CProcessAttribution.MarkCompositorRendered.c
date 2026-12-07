/*
 * XREFs of ?MarkCompositorRendered@CProcessAttribution@@QEAAXXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CProcessAttribution::MarkCompositorRendered(CProcessAttribution *this)
{
  ++*((_DWORD *)this + 8);
}
