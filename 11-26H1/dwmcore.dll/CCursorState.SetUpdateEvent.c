/*
 * XREFs of ?SetUpdateEvent@CCursorState@@QEAAXPEAX@Z
 * Callers:
 *     ??1CCursorVisual@@MEAA@XZ
 *     ?OnUpdateEventChanged@CCursorVisual@@IEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CCursorState::SetUpdateEvent(CCursorState *this, void *a2)
{
  EnterCriticalSection(&g_CursorManager);
  *((_QWORD *)this + 8) = a2;
  LeaveCriticalSection(&g_CursorManager);
}
