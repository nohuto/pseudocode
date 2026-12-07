/*
 * XREFs of ??0HANDLELOCK@@QEAA@IW4HandleLockOptions@@@Z
 * Callers:
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_GRETHREAD@@PEAX@Z
 * Callees:
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 */

__int64 __fastcall HANDLELOCK::HANDLELOCK(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  unsigned int v5; // edi

  v4 = a3;
  *(_QWORD *)a1 = 0LL;
  v5 = a2;
  *(_DWORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)a1, v5, v4);
  return a1;
}
