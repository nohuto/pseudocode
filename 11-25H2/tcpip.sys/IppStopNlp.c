/*
 * XREFs of IppStopNlp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopNlp(__int64 a1)
{
  return NmrDeregisterProvider(*(HANDLE *)(a1 + 448));
}
