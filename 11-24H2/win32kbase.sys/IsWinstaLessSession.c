/*
 * XREFs of ?IsWinstaLessSession@@YA_NXZ
 * Callers:
 *     VKFromVSC
 * Callees:
 *     ApiSetEditionGetProcessWindowStation
 */

bool IsWinstaLessSession(void)
{
  return ApiSetEditionGetProcessWindowStation() == 0;
}
