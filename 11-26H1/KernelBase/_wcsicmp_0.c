/*
 * XREFs of _wcsicmp_0 @ 0x18013087C
 * Callers:
 *     PsmEqualApplication @ 0x180145640 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x180145730 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}
