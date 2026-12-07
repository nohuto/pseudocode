/*
 * XREFs of ?SetCacheInvalidationRequired@CWindowBackgroundTreatment@@QEAAX_N@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CWindowBackgroundTreatment::SetCacheInvalidationRequired(CWindowBackgroundTreatment *this, char a2)
{
  *((_BYTE *)this + 301) = a2;
}
