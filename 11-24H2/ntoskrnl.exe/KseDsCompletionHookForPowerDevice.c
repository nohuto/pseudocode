/*
 * XREFs of KseDsCompletionHookForPowerDevice
 * Callers:
 *     <none>
 * Callees:
 *     KsepDsEventDevicePowerCompleted
 */

char __fastcall KseDsCompletionHookForPowerDevice(__int64 a1, __int64 a2)
{
  return KsepDsEventDevicePowerCompleted(*(_QWORD *)(a1 + 8), a1, a2, *(_DWORD *)(a2 + 48));
}
