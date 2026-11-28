/*
 * XREFs of SHGetSettings @ 0x180240490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHGetSettings(SHELLFLAGSTATE *psfs, DWORD dwMask)
{
  __imp_SHGetSettings(psfs, dwMask);
}
