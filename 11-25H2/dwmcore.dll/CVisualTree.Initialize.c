/*
 * XREFs of ?Initialize@CVisualTree@@MEAAJXZ
 * Callers:
 *     ?Initialize@CDesktopTree@@MEAAJXZ
 * Callees:
 *     ?AddVisualTree@CComposition@@QEAAXPEAVCVisualTree@@@Z
 *     ?SetVisualTreeNoRef@CVisual@@QEAAXPEAVCVisualTree@@@Z
 */

__int64 __fastcall CVisualTree::Initialize(CVisualTree *this)
{
  CVisual *v1; // rbx

  v1 = (CVisual *)*((_QWORD *)this + 9);
  CVisual::SetVisualTreeNoRef(v1, this);
  *((_BYTE *)v1 + 96) |= 1u;
  CComposition::AddVisualTree(*((_RTL_CRITICAL_SECTION **)this + 3), this);
  return 0LL;
}
