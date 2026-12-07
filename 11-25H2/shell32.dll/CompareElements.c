/*
 * XREFs of ?CompareElements@@YAHPEAVElement@DirectUI@@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareElements(__int64 p1, __int64 p2, LPARAM lParam)
{
  int v4; // ebx

  v4 = *(_DWORD *)DirectUI::Element::GetDesiredSize(p1);
  return (unsigned int)(v4 - *(_DWORD *)DirectUI::Element::GetDesiredSize(p2));
}
