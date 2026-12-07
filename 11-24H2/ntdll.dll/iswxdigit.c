/*
 * XREFs of iswxdigit
 * Callers:
 *     <none>
 * Callees:
 *     iswctype
 */

int __cdecl iswxdigit(wint_t C)
{
  return iswctype(C, 0x80u);
}
