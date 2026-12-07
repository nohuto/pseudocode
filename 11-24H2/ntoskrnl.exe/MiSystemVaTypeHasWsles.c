/*
 * XREFs of MiSystemVaTypeHasWsles
 * Callers:
 *     MiSystemFault
 *     MiTrimSharedPageFromViews
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiSystemVaTypeHasWsles(int a1)
{
  return ((a1 - 5) & 0xFFFFFFF9) == 0 && a1 != 9 || a1 == 17;
}
