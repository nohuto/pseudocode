/*
 * XREFs of iswprint
 * Callers:
 *     <none>
 * Callees:
 *     iswctype
 */

int __cdecl iswprint(wint_t C)
{
  return iswctype(C, 0x157u);
}
