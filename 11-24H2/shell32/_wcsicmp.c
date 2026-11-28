/*
 * XREFs of _wcsicmp @ 0x180237754
 * Callers:
 *     SystemHasXhciControllers @ 0x180584630 (SystemHasXhciControllers.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
