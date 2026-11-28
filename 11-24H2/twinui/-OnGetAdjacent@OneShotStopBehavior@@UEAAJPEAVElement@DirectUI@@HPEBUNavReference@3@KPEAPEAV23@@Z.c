/*
 * XREFs of ?OnGetAdjacent@OneShotStopBehavior@@UEAAJPEAVElement@DirectUI@@HPEBUNavReference@3@KPEAPEAV23@@Z @ 0x1802F72F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall OneShotStopBehavior::OnGetAdjacent(
        OneShotStopBehavior *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5,
        struct DirectUI::Element **a6)
{
  __int64 v8; // r8
  struct DirectUI::Element *v9; // rax

  *a6 = (struct DirectUI::Element *)-1LL;
  if ( (DirectUI::Element::GetActive(a2) & 2) != 0 )
  {
    if ( (unsigned int)(a3 - 11) <= 1 )
    {
      v8 = 3LL;
    }
    else
    {
      if ( a3 != 9 && a3 != 14 )
        return 0LL;
      v8 = 1LL;
    }
    v9 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64, _QWORD, int))(*(_QWORD *)a2 + 152LL))(
                                       a2,
                                       a2,
                                       v8,
                                       0LL,
                                       1);
    if ( v9 )
    {
      *a6 = v9;
      DirectUI::Element::SetActive(a2, 0);
    }
  }
  return 0LL;
}
