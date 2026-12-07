/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ?StopActivity@OnShellHookMessage@IamTraceLogging@@MEAAXXZ
 *     ?StopActivity@ReconcileApplicationViewState@CFramePresentationTelemetry@@MEAAXXZ
 *     ?StopActivity@UnpresentWindow@CFramePresentationTelemetry@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        IamTraceLogging::OnShellHookMessage *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)IamTraceLogging::OnShellHookMessage::StopActivity )
  {
    IamTraceLogging::OnShellHookMessage::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CFramePresentationTelemetry::ReconcileApplicationViewState::StopActivity )
  {
    CFramePresentationTelemetry::ReconcileApplicationViewState::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CFramePresentationTelemetry::UnpresentWindow::StopActivity )
  {
    CFramePresentationTelemetry::UnpresentWindow::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
