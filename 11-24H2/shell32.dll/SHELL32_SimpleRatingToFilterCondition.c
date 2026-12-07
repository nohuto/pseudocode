/*
 * XREFs of SHELL32_SimpleRatingToFilterCondition
 * Callers:
 *     <none>
 * Callees:
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z
 */

// attributes: thunk
__int64 __fastcall SHELL32_SimpleRatingToFilterCondition(
        unsigned int a1,
        enum PROPDESC_FORMAT_FLAGS a2,
        struct IFilterCondition **a3)
{
  return SimpleRatingToFilterCondition(a1, a2, a3);
}
