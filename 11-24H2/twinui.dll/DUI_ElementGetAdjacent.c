/*
 * XREFs of ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z
 * Callers:
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    DirectUI::NavReference::Init((__int64)&v8, (__int64)a3, 0LL);
    return (struct DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, _QWORD, __int128 *, int))(*(_QWORD *)a1 + 152LL))(
                                         a1,
                                         a2,
                                         a4,
                                         &v8,
                                         1);
  }
  return result;
}
