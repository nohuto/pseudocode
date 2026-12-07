/*
 * XREFs of iswalpha
 * Callers:
 *     <none>
 * Callees:
 *     iswctype
 */

int __cdecl iswalpha(wint_t C)
{
  return iswctype(C, 0x103u);
}
