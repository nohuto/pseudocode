/*
 * XREFs of ?bDontShowPointer@@YAHXZ
 * Callers:
 *     GreSetPointer
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bDontShowPointer(__int64 a1, __int64 a2)
{
  return *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 72LL) != 0;
}
