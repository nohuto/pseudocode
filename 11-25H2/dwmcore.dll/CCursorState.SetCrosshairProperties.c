/*
 * XREFs of ?SetCrosshairProperties@CCursorState@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 */

void __fastcall CCursorState::SetCrosshairProperties(CCursorState *this, int a2)
{
  EnterCriticalSection(&g_CursorManager);
  if ( a2 != *((_DWORD *)this + 9) )
  {
    *((_DWORD *)this + 9) = a2;
    *((_BYTE *)this + 16) = 1;
    CCursorState::ScheduleCompositionPass(this);
  }
  LeaveCriticalSection(&g_CursorManager);
}
