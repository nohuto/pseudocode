/*
 * XREFs of ?DecrementIo@FxPowerIdleMachine@@KA?AW4FxPowerIdleStates@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FxPowerIdleMachine::DecrementIo(FxPowerIdleMachine *This)
{
  return This->m_IoCount != 0 ? 7 : 9;
}
