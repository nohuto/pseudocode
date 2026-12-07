/*
 * XREFs of ?bDontShowPointer@@YAHXZ
 * Callers:
 *     GreSetPointer
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bDontShowPointer(int a1, int a2)
{
  return *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 72LL) != 0;
}
