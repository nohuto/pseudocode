/*
 * XREFs of PsGetJobServerSilo
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     PsGetEffectiveServerSilo
 */

NTSTATUS PsGetJobServerSilo(PEJOB Job, PESILO *ServerSilo)
{
  if ( Job )
  {
    *ServerSilo = PsGetEffectiveServerSilo(Job);
    return 0;
  }
  else
  {
    *ServerSilo = 0LL;
    return STATUS_INVALID_PARAMETER;
  }
}
