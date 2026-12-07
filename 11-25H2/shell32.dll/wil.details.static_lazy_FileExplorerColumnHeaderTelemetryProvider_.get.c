/*
 * XREFs of ?get@?$static_lazy@VFileExplorerColumnHeaderTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnHeaderTelemetryProvider@@P6AXXZ@Z
 * Callers:
 *     ?IsEnabled@FileExplorerColumnHeaderTelemetryProvider@@SA_NE_K@Z
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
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
