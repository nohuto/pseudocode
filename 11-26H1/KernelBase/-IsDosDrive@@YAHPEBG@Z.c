/*
 * XREFs of ?IsDosDrive@@YAHPEBG@Z @ 0x18002B5E0
 * Callers:
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18002D114 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsDosDrive(wint_t *a1)
{
  return iswalpha(*a1) && a1[1] == 58;
}
