/*
 * XREFs of ?DUI_MakeTreeAccessibleCB@@YAHPEAVElement@DirectUI@@PEAX@Z @ 0x180591AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_MakeTreeAccessibleCB(struct DirectUI::Element *a1, void *a2)
{
  DirectUI::Element::SetAccessible(a1, 1);
  return 1LL;
}
