/*
 * XREFs of RtlCallEnclave
 * Callers:
 *     LdrInitializeEnclave
 *     LdrpIssueEnclaveCall
 * Callees:
 *     ZwCallEnclave
 */

NTSTATUS __fastcall RtlCallEnclave(LPVOID (__cdecl *a1)(LPVOID lpThreadParameter), void *a2, ULONG a3, PVOID *a4)
{
  return ZwCallEnclave(a1, a2, a3, a4);
}
