/*
 * XREFs of ?get@?$static_lazy@VFileExplorerColumnHeaderTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnHeaderTelemetryProvider@@P6AXXZ@Z @ 0x1802FBAE4
 * Callers:
 *     ?IsEnabled@FileExplorerColumnHeaderTelemetryProvider@@SA_NE_K@Z @ 0x1802E8CB4 (-IsEnabled@FileExplorerColumnHeaderTelemetryProvider@@SA_NE_K@Z.c)
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802EB6C0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E2A40 (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     atexit @ 0x1802334AC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<FileExplorerColumnHeaderTelemetryProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(
         &`FileExplorerColumnHeaderTelemetryProvider::Instance'::`2'::wrapper,
         0,
         &v7,
         (LPVOID *)&v6)
    && v7 )
  {
    qword_180765768 = 0LL;
    dword_180765774 = 0;
    v6 = &qword_180765760;
    qword_180765760 = (__int64)&FileExplorerColumnFilterTelemetryProvider::`vftable';
    v4 = &`FileExplorerColumnHeaderTelemetryProvider::Instance'::`2'::wrapper;
    byte_180765770 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
