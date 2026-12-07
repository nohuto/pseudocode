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

  v0 = qword_1403BFCB8;
  qword_1403BFCB8 = 0LL;
  dword_1403BFC98 = 0;
  EtwUnregister(v0);
  TlgUnregisterAggregateProvider();
  v1 = RegHandle;
  RegHandle = 0LL;
  dword_1403BFC60 = 0;
  EtwUnregister(v1);
  v2 = qword_1403BFD28;
  qword_1403BFD28 = 0LL;
  dword_1403BFD08 = 0;
  EtwUnregister(v2);
  v3 = qword_1403BFCF0;
  qword_1403BFCF0 = 0LL;
  dword_1403BFCD0 = 0;
  EtwUnregister(v3);
  v4 = qword_1403BFC48;
  qword_1403BFC48 = 0LL;
  dword_1403BFC28 = 0;
  return EtwUnregister(v4);
}
