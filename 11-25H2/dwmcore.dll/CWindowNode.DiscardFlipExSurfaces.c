/*
 * XREFs of ?DiscardFlipExSurfaces@CWindowNode@@AEAAXXZ
 * Callers:
 *     ??1CWindowNode@@MEAA@XZ
 *     ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 * Callees:
 *     ?DiscardOldestFlipExSurfaces@CWindowNode@@AEAAX_K@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 */

void __fastcall CWindowNode::DiscardFlipExSurfaces(CWindowNode *this)
{
  unsigned __int64 Count; // rax
  CWindowNode *v2; // r8

  Count = CPtrArray<CVisual>::GetCount((_QWORD *)this + 105);
  CWindowNode::DiscardOldestFlipExSurfaces(v2, Count);
}
