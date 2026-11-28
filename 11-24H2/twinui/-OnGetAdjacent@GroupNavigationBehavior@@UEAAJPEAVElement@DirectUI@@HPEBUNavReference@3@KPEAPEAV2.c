/*
 * XREFs of ?OnGetAdjacent@GroupNavigationBehavior@@UEAAJPEAVElement@DirectUI@@HPEBUNavReference@3@KPEAPEAV23@@Z @ 0x1802F72C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GroupNavigationBehavior::OnGetAdjacent(
        GroupNavigationBehavior *this,
        struct DirectUI::Element *a2,
        char a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5,
        struct DirectUI::Element **a6)
{
  *a6 = (struct DirectUI::Element *)-1LL;
  if ( (a3 & 1) == 0 && ((a3 & 0xC) == 0xC || (a3 & 0xE) == 0xE) )
    *a6 = a2;
  return 0LL;
}
