/*
 * XREFs of SHGetSetSettings @ 0x180243B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  __imp_SHGetSetSettings(lpss, dwMask, bSet);
}
