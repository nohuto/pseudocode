/*
 * XREFs of floorf
 * Callers:
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 *     ?CreateTextBrush@CDWriteText@@IEAAJPEAPEAUICompositionBrush@Composition@UI@Windows@@@Z
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?UpdateClientAreaMaximizedClip@CTopLevelWindow@@AEAAJXZ
 *     DwmpCalculateColorizationColor
 *     PacksRGBColor
 *     sRGBColorToscRGBColor
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl floorf(float X)
{
  return __imp_floorf(X);
}
