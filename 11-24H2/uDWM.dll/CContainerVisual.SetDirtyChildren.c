/*
 * XREFs of ?SetDirtyChildren@CContainerVisual@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CContainerVisual::SetDirtyChildren(CContainerVisual *this)
{
  *((_DWORD *)this + 8) |= 1u;
}
