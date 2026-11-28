/*
 * XREFs of ??1?$unique_ptr@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@U?$default_delete@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@@wistd@@@wistd@@QEAA@XZ @ 0x1801FFDC8
 * Callers:
 *     __lambda_3d6f3f1af833d9e94bdb866de385a54b_::operator()_::_1_::dtor$0 @ 0x1806056CB (__lambda_3d6f3f1af833d9e94bdb866de385a54b_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1801FFDFC (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wistd::unique_ptr<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,wistd::default_delete<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext>>::~unique_ptr<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,wistd::default_delete<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext>>(
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext **a1)
{
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v1);
    operator delete(v1, (const struct std::nothrow_t *)0xF8);
  }
}
