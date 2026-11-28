/*
 * XREFs of SHELL32_GetDiskCleanupPath @ 0x180303D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
_BOOL8 __fastcall SHELL32_GetDiskCleanupPath(_WORD *a1, int a2)
{
  return GetDiskCleanupPath(a1, a2);
}
