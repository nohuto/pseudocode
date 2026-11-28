/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x1801144B8
 * Callers:
 *     __imp_load_OpenThemeData @ 0x180114537 (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeInt @ 0x180114549 (__imp_load_GetThemeInt.c)
 *     __imp_load_GetThemeColor @ 0x18011455B (__imp_load_GetThemeColor.c)
 *     __imp_load_CloseThemeData @ 0x18011456D (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeAnimationProperty @ 0x18011457F (__imp_load_GetThemeAnimationProperty.c)
 *     __imp_load_GetThemeAnimationTransform @ 0x180114591 (__imp_load_GetThemeAnimationTransform.c)
 *     __imp_load_GetThemeTimingFunction @ 0x1801145A3 (__imp_load_GetThemeTimingFunction.c)
 *     __imp_load_GetColorFromPreference @ 0x1801145B5 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x1801145C7 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_IsCompositionActive @ 0x1801145D9 (__imp_load_IsCompositionActive.c)
 *     __imp_load_GetCurrentThemeName @ 0x1801145EB (__imp_load_GetCurrentThemeName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3510 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uxtheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_uxtheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
