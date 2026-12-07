/*
 * XREFs of MiColorHasSlists
 * Callers:
 *     MiGetPerfectColorHeadPage
 *     MiPageFreeToZero
 *     MiRemovePageAnyColor
 *     MiTradePage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiColorHasSlists(int a1)
{
  return (a1 & 0x30000) == 0x30000 && (a1 & 0xC0000) == 0x40000;
}
