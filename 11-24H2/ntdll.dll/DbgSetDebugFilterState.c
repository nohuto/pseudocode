/*
 * XREFs of DbgSetDebugFilterState
 * Callers:
 *     <none>
 * Callees:
 *     ZwSetDebugFilterState
 */

// attributes: thunk
NTSTATUS DbgSetDebugFilterState(ULONG ComponentId, ULONG Level, BOOLEAN State)
{
  return ZwSetDebugFilterState(ComponentId, Level, State);
}
