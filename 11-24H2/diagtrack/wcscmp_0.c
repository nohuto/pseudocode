/*
 * XREFs of wcscmp_0 @ 0x1803543E4
 * Callers:
 *     WriteFilesByPathToZip @ 0x1802EFD94 (WriteFilesByPathToZip.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
