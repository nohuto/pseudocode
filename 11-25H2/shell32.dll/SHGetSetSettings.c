/*
 * XREFs of SHGetSetSettings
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
