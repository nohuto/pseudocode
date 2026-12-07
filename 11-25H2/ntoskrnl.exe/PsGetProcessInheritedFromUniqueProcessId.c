/*
 * XREFs of PsGetProcessInheritedFromUniqueProcessId
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     PsChargeProcessWakeCounter
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessInheritedFromUniqueProcessId(__int64 a1)
{
  return *(_QWORD *)(a1 + 720);
}
