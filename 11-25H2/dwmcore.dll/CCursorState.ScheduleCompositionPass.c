/*
 * XREFs of ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 * Callers:
 *     ?ClearShape@CCursorState@@UEAAXXZ
 *     ?ProcessStateChanges@CCursorState@@QEAA_N_K@Z
 *     ?SetCrosshairProperties@CCursorState@@UEAAXK@Z
 *     ?SetIsCrosshairEnabled@CCursorState@@UEAAX_N@Z
 *     ?SetIsShadowEnabled@CCursorState@@UEAAX_N@Z
 *     ?SetIsTrailEnabled@CCursorState@@UEAAX_N@Z
 *     ?SetPosition@CCursorState@@UEAAXMMW4_HWCURSOR_UPDATE_TYPE@@@Z
 *     ?SetRotationAngle@CCursorState@@UEAAXM@Z
 *     ?SetShape@CCursorState@@UEAAJPEAXIIII_NM@Z
 *     ?SetTrailLength@CCursorState@@UEAAJH@Z
 * Callees:
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

void __fastcall CCursorState::ScheduleCompositionPass(CCursorState *this)
{
  CComposition *v1; // rcx

  v1 = (CComposition *)*((_QWORD *)this + 9);
  if ( v1 )
  {
    CComposition::ScheduleCompositionPass(v1, 0, 0x200000u);
  }
}
