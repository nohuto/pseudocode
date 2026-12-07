/*
 * XREFs of SeQueryTokenIntegrity
 * Callers:
 *     EtwpPsProvTraceProcess
 *     NtQueryInformationToken
 * Callees:
 *     SepCopyTokenIntegrity
 */

void __stdcall SeQueryTokenIntegrity(PACCESS_TOKEN Token, PSID_AND_ATTRIBUTES IntegritySA)
{
  SepCopyTokenIntegrity((__int64)Token, (__int64)IntegritySA);
}
