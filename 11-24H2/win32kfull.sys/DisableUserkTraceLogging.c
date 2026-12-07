/*
 * XREFs of DisableUserkTraceLogging
 * Callers:
 *     <none>
 * Callees:
 *     TlgUnregisterAggregateProvider
 */

NTSTATUS DisableUserkTraceLogging()
{
  REGHANDLE v0; // rcx
  REGHANDLE v1; // rcx
  REGHANDLE v2; // rcx
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx

  v0 = qword_1403BECB8;
  qword_1403BECB8 = 0LL;
  dword_1403BEC98 = 0;
  EtwUnregister(v0);
  TlgUnregisterAggregateProvider();
  v1 = RegHandle;
  RegHandle = 0LL;
  dword_1403BEC60 = 0;
  EtwUnregister(v1);
  v2 = qword_1403BECF0;
  qword_1403BECF0 = 0LL;
  dword_1403BECD0 = 0;
  EtwUnregister(v2);
  v3 = qword_1403BED28;
  qword_1403BED28 = 0LL;
  dword_1403BED08 = 0;
  EtwUnregister(v3);
  v4 = qword_1403BEC10;
  qword_1403BEC10 = 0LL;
  dword_1403BEBF0 = 0;
  return EtwUnregister(v4);
}
