/*
 * XREFs of wcstoul
 * Callers:
 *     <none>
 * Callees:
 *     wcstoxlX
 */

unsigned int __cdecl wcstoul(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  return wcstoxlX((__int64)&_initiallocalestructinfo, (wint_t *)String, EndPtr, Radix, 1, 0);
}
