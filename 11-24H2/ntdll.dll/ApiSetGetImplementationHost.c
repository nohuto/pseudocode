/*
 * XREFs of ApiSetGetImplementationHost
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetResolveToHost2
 */

NTSTATUS __fastcall ApiSetGetImplementationHost(CHAR *a1, char *a2, _OWORD *a3)
{
  return ApiSetResolveToHost2((__int64)NtCurrentPeb()->ApiSetMap, a1, a2, a3);
}
