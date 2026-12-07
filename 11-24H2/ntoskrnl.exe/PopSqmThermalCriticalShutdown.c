/*
 * XREFs of PopSqmThermalCriticalShutdown
 * Callers:
 *     PopCheckAndHandleThermalConditions
 * Callees:
 *     PopSqmThermalCriticalEvent
 */

_QWORD *__fastcall PopSqmThermalCriticalShutdown(__int64 a1)
{
  return PopSqmThermalCriticalEvent(a1, *(_DWORD *)(a1 + 140), 1);
}
