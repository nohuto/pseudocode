/*
 * XREFs of iswdigit
 * Callers:
 *     RtlpIsDosDeviceName_Ustr
 * Callees:
 *     iswctype
 */

int __cdecl iswdigit(wint_t C)
{
  return iswctype(C, 4u);
}
