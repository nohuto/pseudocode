/*
 * XREFs of ?HasApprovedCustomDuration@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGlobalCompositionSurfaceInfo::HasApprovedCustomDuration(CGlobalCompositionSurfaceInfo *this)
{
  return *((_DWORD *)this + 90) != 0;
}
