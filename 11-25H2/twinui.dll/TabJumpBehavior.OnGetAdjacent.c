/*
 * XREFs of ?OnGetAdjacent@TabJumpBehavior@@UEAAJPEAVElement@DirectUI@@HPEBUNavReference@3@KPEAPEAV23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TabJumpBehavior::OnGetAdjacent(
        TabJumpBehavior *this,
        struct DirectUI::Element *a2,
        char a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5,
        struct DirectUI::Element **a6)
{
  *a6 = (struct DirectUI::Element *)-1LL;
  if ( (a3 & 9) == 9 && a2 && a4 && (unsigned __int8)DirectUI::Element::IsDescendent((__int64)a2, *((_QWORD *)a4 + 1)) )
  {
    *a6 = 0LL;
  }
  return 0LL;
}
