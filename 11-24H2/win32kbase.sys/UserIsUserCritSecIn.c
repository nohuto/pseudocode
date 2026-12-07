/*
 * XREFs of UserIsUserCritSecIn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserIsUserCritSecIn(__int64 a1)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread(a1) + 24) & 0xC) != 0;
}
