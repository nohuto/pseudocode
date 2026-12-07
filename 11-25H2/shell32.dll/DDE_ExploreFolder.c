/*
 * XREFs of ?DDE_ExploreFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z
 */

__int64 __fastcall DDE_ExploreFolder(unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  return DoDDE_ViewFolder((HWND)a1, a1, a2, 1);
}
