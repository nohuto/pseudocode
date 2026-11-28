/*
 * XREFs of ?ShouldHandleFrameworkViewTypeChange@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x18017C700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CompactOverlayPositioner::ShouldHandleFrameworkViewTypeChange(__int64 a1, __int64 a2, int a3)
{
  return !a3 || a3 == 6;
}
