/*
 * XREFs of ?OnUpdateEventChanged@CCursorVisual@@IEAAXXZ
 * Callers:
 *     ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 *     ?SetUpdateEvent@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJPEAX@Z
 * Callees:
 *     ?SetUpdateEvent@CCursorState@@QEAAXPEAX@Z
 */

void __fastcall CCursorVisual::OnUpdateEventChanged(CCursorVisual *this)
{
  void *v1; // rdx
  CCursorState *v2; // rcx

  v1 = (void *)*((_QWORD *)this + 87);
  v2 = (CCursorState *)*((_QWORD *)this + 88);
  if ( v2 )
  {
    CCursorState::SetUpdateEvent(v2, v1);
  }
}
