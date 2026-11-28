/*
 * XREFs of ??$TraceDeferredWithSyncCapture@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x1802D8358
 * Callers:
 *     ??$TraceDeferred@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x18020C4EC (--$TraceDeferred@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e.c)
 * Callees:
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1801FFDFC (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$QueueDeferredTraceWorkWithState@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAXV?$unique_ptr@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@U?$default_delete@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@@wistd@@@wistd@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@K@Z @ 0x1802D7FC8 (--$QueueDeferredTraceWorkWithState@UActionSourceContext@ActionSourceTelemetry@FileExplorerTeleme.c)
 *     ??R_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEBA@XZ @ 0x1802DB894 (--R_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEBA@XZ.c)
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferredWithSyncCapture<_lambda_3d6f3f1af833d9e94bdb866de385a54b_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(
        __int64 a1)
{
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v1; // rcx
  void **v2; // rbx
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v3; // [rsp+20h] [rbp-28h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v4; // [rsp+28h] [rbp-20h] BYREF

  _lambda_3d6f3f1af833d9e94bdb866de385a54b_::operator()(a1, &v4);
  if ( v4 )
  {
    GetCurrentThreadId();
    v1 = v4;
    v4 = 0LL;
    v3 = v1;
    FileExplorerTelemetryCommon::details::QueueDeferredTraceWorkWithState<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>((__int64 *)&v3);
    v2 = (void **)v4;
    v4 = 0LL;
    if ( v2 )
    {
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v2);
      operator delete(v2, (const struct std::nothrow_t *)0xF8);
    }
  }
}
