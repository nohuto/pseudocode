/*
 * XREFs of ?IsWinstaLessSession@@YA_NXZ
 * Callers:
 *     VKFromVSC
 * Callees:
 *     ApiSetEditionGetProcessWindowStation
 */

bool __fastcall IsWinstaLessSession(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return ApiSetEditionGetProcessWindowStation(a1, a2, a3, a4) == 0;
}
