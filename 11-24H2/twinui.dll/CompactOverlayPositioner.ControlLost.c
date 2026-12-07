/*
 * XREFs of ?ControlLost@CompactOverlayPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z
 */

__int64 __fastcall CompactOverlayPositioner::ControlLost(__int64 a1, struct IObjectArray *a2)
{
  return CompactOverlayPositioner::ControlLostHelper((CompactOverlayPositioner *)(a1 - 96), a2);
}
