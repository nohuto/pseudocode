/*
 * XREFs of SeHasTamperProtection
 * Callers:
 *     NtQueryInformationToken
 *     SeQueryInformationToken
 * Callees:
 *     <none>
 */

bool __fastcall SeHasTamperProtection(__int64 a1)
{
  return *(_QWORD *)(a1 + 1176) != 0LL;
}
