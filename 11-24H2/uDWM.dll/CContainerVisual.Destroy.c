/*
 * XREFs of ?Destroy@CContainerVisual@@IEAAXXZ
 * Callers:
 *     ??1CContainerVisual@@MEAA@XZ
 * Callees:
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CContainerVisual::Destroy(CContainerVisual *this)
{
  CContainerVisual::RemoveAllChildren(this);
  (*(void (__fastcall **)(CContainerVisual *, _QWORD))(*(_QWORD *)this + 192LL))(this, 0LL);
}
