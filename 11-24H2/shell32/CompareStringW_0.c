/*
 * XREFs of CompareStringW_0 @ 0x18023846C
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180587404 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringW_0(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  return CompareStringW(Locale, dwCmpFlags, lpString1, cchCount1, lpString2, cchCount2);
}
