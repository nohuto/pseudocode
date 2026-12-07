/*
 * XREFs of DbgQueryDebugFilterState
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryDebugFilterState
 */

NTSTATUS __stdcall DbgQueryDebugFilterState(ULONG ComponentId, ULONG Level)
{
  return NtQueryDebugFilterState(ComponentId, Level);
}
