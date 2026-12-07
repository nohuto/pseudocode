/*
 * XREFs of ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ
 * Callers:
 *     ??$CommitImportanceVector@IAEAT_RM_ACTIVITY_IMPORTANCE@@@ViewManagerInteropTraceLogging@@SAX$$QEAIAEAT_RM_ACTIVITY_IMPORTANCE@@@Z
 *     ?CommitImportanceVector@UwpWindowWrapperBase@@AEAAXXZ
 *     ?IsEnabled@ViewManagerInteropTraceLogging@@SA_NE_K@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VViewManagerInteropTraceLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

struct ViewManagerInteropTraceLogging *ViewManagerInteropTraceLogging::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v3 = 0;
  if ( __std_init_once_begin_initialize(
         &`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper,
         0,
         &v3,
         (LPVOID *)&v4)
    && v3 )
  {
    qword_180948AD8 = 0LL;
    dword_180948AE4 = 0;
    v4 = &qword_180948AD0;
    qword_180948AD0 = (__int64)&IamTraceLogging::`vftable';
    v1 = &`ViewManagerInteropTraceLogging::Instance'::`2'::wrapper;
    byte_180948AE0 = 0;
    atexit(_lambda_1807517bb2a601749b2ae4fbbb57858f_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<ViewManagerInteropTraceLogging>::Completer::~Completer((__int64)&v1);
  }
  return (struct ViewManagerInteropTraceLogging *)v4;
}
