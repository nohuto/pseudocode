/*
 * XREFs of ?SetSize@CSpriteVisual@@UEAAXPEBUtagSIZE@@@Z
 * Callers:
 *     ?SetHeight@CVisual@@QEAAXH@Z
 * Callees:
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?SetSize@CVisualProxy@@QEAAJNN@Z
 */

void __fastcall CSpriteVisual::SetSize(CVisualProxy **this, const struct tagSIZE *a2)
{
  CVisual::SetSize((CVisual *)this, a2);
  CVisualProxy::SetSize(this[2], (double)a2->cx, (double)a2->cy);
}
