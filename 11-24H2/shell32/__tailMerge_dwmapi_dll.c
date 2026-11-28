/*
 * XREFs of __tailMerge_dwmapi_dll @ 0x18023C4C1
 * Callers:
 *     __imp_load_DwmpIsCompositionCapable @ 0x18023C540 (__imp_load_DwmpIsCompositionCapable.c)
 *     __imp_load_DwmSetWindowAttribute @ 0x18023C552 (__imp_load_DwmSetWindowAttribute.c)
 *     __imp_load_DwmpGetColorizationParameters @ 0x18023C564 (__imp_load_DwmpGetColorizationParameters.c)
 *     __imp_load_DwmpSetColorizationParameters @ 0x18023C576 (__imp_load_DwmpSetColorizationParameters.c)
 *     __imp_load_DwmGetWindowAttribute @ 0x18023C588 (__imp_load_DwmGetWindowAttribute.c)
 *     __imp_load_DwmpSetBlurredWallpaperSurface @ 0x18023C59A (__imp_load_DwmpSetBlurredWallpaperSurface.c)
 *     __imp_load_DwmIsCompositionEnabled @ 0x18023C5AC (__imp_load_DwmIsCompositionEnabled.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dwmapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_dwmapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
