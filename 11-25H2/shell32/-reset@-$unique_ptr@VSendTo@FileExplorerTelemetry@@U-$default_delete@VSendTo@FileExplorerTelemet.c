/*
 * XREFs of ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z @ 0x1804D6568
 * Callers:
 *     ??$QueueDeferredTraceWork@V_lambda_8b52c731a89aac87383af9b49929425d_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_8b52c731a89aac87383af9b49929425d_@@K@Z @ 0x1804D49E0 (--$QueueDeferredTraceWork@V_lambda_8b52c731a89aac87383af9b49929425d_@@@details@FileExplorerTelem.c)
 *     ??$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@K@Z @ 0x1804D4C14 (--$QueueDeferredTraceWork@V_lambda_b2d34ea2af6b6ebec0d83e963ec319fb_@@@details@FileExplorerTelem.c)
 *     ??1?$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1804D4F44 (--1-$CTaskWrapper@V_lambda_0c570b952cb8c389b591980ed6d0831f_@@@ComTaskPool@Internal@Windows@@UEA.c)
 *     ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x1804D4F94 (--1-$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D5460 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1804D4FE4 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
        FileExplorerTelemetry::SendTo **a1,
        FileExplorerTelemetry::SendTo *a2)
{
  FileExplorerTelemetry::SendTo *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    FileExplorerTelemetry::SendTo::~SendTo(v2);
    operator delete(v2, (const struct std::nothrow_t *)0x150);
  }
}
