/*
 * XREFs of ?DxgkCleanupTelemetry@@YAXXZ
 * Callers:
 *     DxgkUnload
 * Callees:
 *     TlgUnregisterAggregateProvider
 */

void DxgkCleanupTelemetry(void)
{
  REGHANDLE v0; // rcx
  REGHANDLE v1; // rcx
  REGHANDLE v2; // rcx
  REGHANDLE v3; // rcx

  TlgUnregisterAggregateProvider((__int64)&dword_14016A5B8);
  v0 = qword_14016A5A0;
  qword_14016A5A0 = 0LL;
  dword_14016A580 = 0;
  EtwUnregister(v0);
  v1 = qword_14016A568;
  qword_14016A568 = 0LL;
  dword_14016A548 = 0;
  EtwUnregister(v1);
  v2 = RegHandle;
  RegHandle = 0LL;
  dword_14016A5F0 = 0;
  EtwUnregister(v2);
  TlgUnregisterAggregateProvider((__int64)&dword_14016A660);
  v3 = qword_14016A648;
  qword_14016A648 = 0LL;
  dword_14016A628 = 0;
  EtwUnregister(v3);
}
