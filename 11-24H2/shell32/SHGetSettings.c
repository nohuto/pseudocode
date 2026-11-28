/*
 * XREFs of SHGetSettings @ 0x180243B70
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
