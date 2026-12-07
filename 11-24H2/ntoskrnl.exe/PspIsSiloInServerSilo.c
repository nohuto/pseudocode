/*
 * XREFs of PspIsSiloInServerSilo
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     PsGetEffectiveServerSilo
 */

bool __fastcall PspIsSiloInServerSilo(_EJOB *a1)
{
  return PsGetEffectiveServerSilo(a1) != 0LL;
}
