/*
 * XREFs of ?get@?$static_lazy@VStorageUsageTelemetry@@@details@wil@@QEAAPEAVStorageUsageTelemetry@@P6AXXZ@Z @ 0x180313A24
 * Callers:
 *     ?LaunchStorageUsageEvent_@StorageUsageTelemetry@@QEAAXJPEBG@Z @ 0x180311B00 (-LaunchStorageUsageEvent_@StorageUsageTelemetry@@QEAAXJPEBG@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803127C0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E2A40 (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     atexit @ 0x1802334AC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<StorageUsageTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`StorageUsageTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    qword_1807659B0 = 0LL;
    dword_1807659BC = 0;
    v6 = &qword_1807659A8;
    qword_1807659A8 = (__int64)&FileExplorerColumnFilterTelemetryProvider::`vftable';
    v4 = &`StorageUsageTelemetry::Instance'::`2'::wrapper;
    byte_1807659B8 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
