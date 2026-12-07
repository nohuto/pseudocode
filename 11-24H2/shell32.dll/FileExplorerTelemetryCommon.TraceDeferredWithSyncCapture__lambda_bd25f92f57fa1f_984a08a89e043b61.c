/*
 * XREFs of ??$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callers:
 *     ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callees:
 *     ??$QueueDeferredTraceWorkWithState@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAXV?$unique_ptr@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@U?$default_delete@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@@wistd@@@wistd@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@K@Z
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ
 *     __security_check_cookie
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferredWithSyncCapture<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(
        __int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 *v2; // rax
  void **v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v5; // [rsp+30h] [rbp-18h] BYREF

  _lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()(a1, (GUID **)&v5);
  if ( v5 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v2 = (__int64 *)wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
                      &v4,
                      (__int64 *)&v5,
                      CurrentThreadId);
    FileExplorerTelemetryCommon::details::QueueDeferredTraceWorkWithState<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(v2);
    v3 = (void **)v5;
    v5 = 0LL;
    if ( v3 )
    {
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v3);
      operator delete(v3, (const struct std::nothrow_t *)0xF8);
    }
  }
}
