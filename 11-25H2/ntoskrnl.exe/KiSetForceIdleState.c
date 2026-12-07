/*
 * XREFs of KiSetForceIdleState
 * Callers:
 *     ?KiForceIdleStartDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiForceIdleStopDpcRoutine@@YAXPEAU_KDPC@@PEAX11@Z
 *     KeClearForceIdle
 *     KeSetForceIdle
 *     KiCallInterruptServiceRoutine
 *     KiCheckAndRearmForceIdle
 *     KiForceIdleInterruptNotify
 *     KiResetForceIdle
 *     KiUpdateTime
 * Callees:
 *     PoTraceForceIdleStateChange
 */

__int64 __fastcall KiSetForceIdleState(int a1)
{
  unsigned int v1; // ebx

  v1 = KiForceIdleState;
  KiForceIdleState = a1;
  PoTraceForceIdleStateChange(v1, a1);
  return v1;
}
