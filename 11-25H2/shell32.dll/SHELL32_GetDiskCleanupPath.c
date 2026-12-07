/*
 * XREFs of SHELL32_GetDiskCleanupPath
 * Callers:
 *     <none>
 * Callees:
 *     GetDiskCleanupPath
 */

// attributes: thunk
_BOOL8 __fastcall SHELL32_GetDiskCleanupPath(_WORD *a1, int a2)
{
  return GetDiskCleanupPath(a1, a2);
}
