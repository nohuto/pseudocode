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

  TlgUnregisterAggregateProvider((__int64)&dword_1401695C8);
  v0 = qword_1401695B0;
  qword_1401695B0 = 0LL;
  dword_140169590 = 0;
  EtwUnregister(v0);
  v1 = qword_140169578;
  qword_140169578 = 0LL;
  dword_140169558 = 0;
  EtwUnregister(v1);
  v2 = RegHandle;
  RegHandle = 0LL;
  dword_140169600 = 0;
  EtwUnregister(v2);
  TlgUnregisterAggregateProvider((__int64)&dword_140169670);
  v3 = qword_140169658;
  qword_140169658 = 0LL;
  dword_140169638 = 0;
  EtwUnregister(v3);
}
