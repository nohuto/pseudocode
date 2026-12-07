/*
 * XREFs of KdPowerTransition
 * Callers:
 *     PopHandleNextState
 *     PopSaveHiberContext
 * Callees:
 *     KdPowerTransitionEx
 */

__int64 __fastcall KdPowerTransition(int a1)
{
  return KdPowerTransitionEx(a1, 1);
}
