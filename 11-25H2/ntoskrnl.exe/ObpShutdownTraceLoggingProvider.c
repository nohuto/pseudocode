/*
 * XREFs of ObpShutdownTraceLoggingProvider
 * Callers:
 *     ObShutdownSystem
 * Callees:
 *     EtwUnregister
 */

NTSTATUS ObpShutdownTraceLoggingProvider()
{
  REGHANDLE v0; // rcx

  v0 = qword_140E074C0;
  qword_140E074C0 = 0LL;
  dword_140E074A0 = 0;
  return EtwUnregister(v0);
}
