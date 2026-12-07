/*
 * XREFs of KseDsCompletionHookForStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     KsepDsEventPnpStartDevice
 */

char __fastcall KseDsCompletionHookForStartDevice(__int64 a1, __int64 a2)
{
  return KsepDsEventPnpStartDevice(*(_QWORD *)(a1 + 8), a1, a2, *(_DWORD *)(a2 + 48));
}
