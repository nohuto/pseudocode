/*
 * XREFs of DBL_BSLASH @ 0x1800CF14C
 * Callers:
 *     PathCommonPrefixW @ 0x1800CEFB0 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DBL_BSLASH(_WORD *a1)
{
  return *a1 == 92 && a1[1] == 92;
}
