/*
 * XREFs of ??$QueueDeferredTraceWorkWithState@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAXV?$unique_ptr@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@U?$default_delete@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@@wistd@@@wistd@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@K@Z
 * Callers:
 *     ??$TraceDeferredWithSyncCapture@V_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@K@Z
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall FileExplorerTelemetryCommon::details::QueueDeferredTraceWorkWithState<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(
        __int64 *a1)
{
  unsigned int v2; // r8d
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v3; // rbx
  void **v4; // rbx
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(v5, a1);
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_2def4ccacff58dc0da180ad4b5e56bd5_>(
    (__int64 *)v5,
    v2);
  v3 = v5[0];
  if ( v5[0] )
  {
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext((void **)v5[0]);
    operator delete(v3, (const struct std::nothrow_t *)0xF8);
  }
  v4 = (void **)*a1;
  *a1 = 0LL;
  if ( v4 )
  {
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v4);
    operator delete(v4, (const struct std::nothrow_t *)0xF8);
  }
}
