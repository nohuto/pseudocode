/*
 * XREFs of PfTAccessTracingCheck
 * Callers:
 *     PfpLogScenarioEventCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall PfTAccessTracingCheck(__int64 a1)
{
  return *(_DWORD *)(a1 + 76) & 1;
}
