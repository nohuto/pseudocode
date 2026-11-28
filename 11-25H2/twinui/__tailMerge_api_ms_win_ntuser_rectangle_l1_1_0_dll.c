/*
 * XREFs of __tailMerge_api_ms_win_ntuser_rectangle_l1_1_0_dll @ 0x180119101
 * Callers:
 *     __imp_load_SetRectEmpty @ 0x180119180 (__imp_load_SetRectEmpty.c)
 *     __imp_load_EqualRect @ 0x180119192 (__imp_load_EqualRect.c)
 *     __imp_load_CopyRect @ 0x1801191A4 (__imp_load_CopyRect.c)
 *     __imp_load_PtInRect @ 0x180119AB5 (__imp_load_PtInRect.c)
 *     __imp_load_IsRectEmpty @ 0x180119AFD (__imp_load_IsRectEmpty.c)
 *     __imp_load_SetRect @ 0x180119B21 (__imp_load_SetRect.c)
 *     __imp_load_InflateRect @ 0x180119BD5 (__imp_load_InflateRect.c)
 *     __imp_load_SubtractRect @ 0x180119CA8 (__imp_load_SubtractRect.c)
 *     __imp_load_OffsetRect @ 0x180119CDE (__imp_load_OffsetRect.c)
 *     __imp_load_IntersectRect @ 0x180119F8D (__imp_load_IntersectRect.c)
 *     __imp_load_UnionRect @ 0x18011A7A6 (__imp_load_UnionRect.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_ntuser_rectangle_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_ntuser_rectangle_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
