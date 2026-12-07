/*
 * XREFs of ?DUI_MakeTreeAccessibleCB@@YAHPEAVElement@DirectUI@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_MakeTreeAccessibleCB(struct DirectUI::Element *a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  DirectUI::Element::SetAccessible((__int64)a1, a2);
  return 1LL;
}
