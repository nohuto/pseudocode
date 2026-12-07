/*
 * XREFs of PsGetProcessExitProcessCalled
 * Callers:
 *     VfMiscMmUnmapLockedPages_Entry
 * Callees:
 *     <none>
 */

bool __fastcall PsGetProcessExitProcessCalled(__int64 a1)
{
  return (*(_DWORD *)(a1 + 500) & 4) != 0;
}
