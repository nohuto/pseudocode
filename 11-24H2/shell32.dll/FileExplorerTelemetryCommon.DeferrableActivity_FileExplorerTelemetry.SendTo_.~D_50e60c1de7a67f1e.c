/*
 * XREFs of ??1?$DeferrableActivity@VSendTo@FileExplorerTelemetry@@@FileExplorerTelemetryCommon@@QEAA@XZ
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     _CSendToMenu::InvokeCommand_::_1_::dtor$2
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_8b52c731a89aac87383af9b49929425d_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_8b52c731a89aac87383af9b49929425d_@@K@Z
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ?reset@?$unique_ptr@VSendTo@FileExplorerTelemetry@@U?$default_delete@VSendTo@FileExplorerTelemetry@@@wistd@@@wistd@@QEAAXPEAVSendTo@FileExplorerTelemetry@@@Z
 */

void __fastcall FileExplorerTelemetryCommon::DeferrableActivity<FileExplorerTelemetry::SendTo>::~DeferrableActivity<FileExplorerTelemetry::SendTo>(
        __int64 a1)
{
  unsigned int v2; // r8d
  volatile signed __int32 **v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)a1 )
  {
    wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
      &v3,
      (__int64 *)a1,
      *(unsigned int *)(a1 + 8));
    FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_8b52c731a89aac87383af9b49929425d_>(
      (__int64 *)&v3,
      v2);
    wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
      &v3,
      0LL);
  }
  wistd::unique_ptr<FileExplorerTelemetry::SendTo,wistd::default_delete<FileExplorerTelemetry::SendTo>>::reset(
    (volatile signed __int32 ***)a1,
    0LL);
}
