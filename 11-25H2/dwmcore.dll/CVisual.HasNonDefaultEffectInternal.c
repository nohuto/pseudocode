/*
 * XREFs of ?HasNonDefaultEffectInternal@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVisual::HasNonDefaultEffectInternal(CVisual *this)
{
  return (**((_DWORD **)this + 29) & 0x800000) != 0;
}
