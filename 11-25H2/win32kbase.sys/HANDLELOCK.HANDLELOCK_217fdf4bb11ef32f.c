/*
 * XREFs of ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 * Callees:
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 */

__int64 __fastcall HANDLELOCK::HANDLELOCK(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  char v4; // di

  v4 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)a1, (unsigned __int16)*a2 | (*a2 >> 8) & 0xFF0000, v4);
  return a1;
}
