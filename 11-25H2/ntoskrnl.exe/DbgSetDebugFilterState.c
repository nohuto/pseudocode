/*
 * XREFs of DbgSetDebugFilterState
 * Callers:
 *     <none>
 * Callees:
 *     NtSetDebugFilterState
 */

NTSTATUS __stdcall DbgSetDebugFilterState(ULONG ComponentId, ULONG Level, BOOLEAN State)
{
  return NtSetDebugFilterState(ComponentId, Level, State);
}
