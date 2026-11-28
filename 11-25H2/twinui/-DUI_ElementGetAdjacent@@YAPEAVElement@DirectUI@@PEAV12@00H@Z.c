/*
 * XREFs of ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x180387C1C
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180256A20 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x18025A2CC (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall DUI_ElementGetAdjacent(
        struct DirectUI::Element *a1,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        unsigned int a4)
{
  struct DirectUI::Element *result; // rax
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  result = 0LL;
  if ( a1 )
  {
    v8 = 0LL;
    v9 = 0LL;
    DirectUI::NavReference::Init((DirectUI::NavReference *)&v8, a3, 0LL);
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, _QWORD, __int128 *, int))(*(_QWORD *)a1 + 152LL))(
                                         a1,
                                         a2,
                                         a4,
                                         &v8,
                                         1);
  }
  return result;
}
