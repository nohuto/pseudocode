/*
 * XREFs of ?bAddOverflow@@YAHJJ@Z
 * Callers:
 *     ?lSizeDDA@rotate@@YAJPEAU_PLGDDA@1@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bAddOverflow(int a1)
{
  return a1 >= 0 && 0x7FFFFFFF - a1 < 4;
}
