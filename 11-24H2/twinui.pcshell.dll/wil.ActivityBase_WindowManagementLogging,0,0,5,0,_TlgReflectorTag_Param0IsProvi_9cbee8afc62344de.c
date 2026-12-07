/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ?StopActivity@InitializeSnapFlyoutHost@CSnapComponentTelemetry@@MEAAXXZ
 *     ?StopActivity@ProcessView@CSnapComponentTelemetry@@MEAAXXZ
 *     ?StopActivity@XamlLaunchedOnThread@XamlExplorerHostTelemetry@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        CSnapComponentTelemetry::InitializeSnapFlyoutHost *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)CSnapComponentTelemetry::InitializeSnapFlyoutHost::StopActivity )
  {
    CSnapComponentTelemetry::InitializeSnapFlyoutHost::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)XamlExplorerHostTelemetry::XamlLaunchedOnThread::StopActivity )
  {
    XamlExplorerHostTelemetry::XamlLaunchedOnThread::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CSnapComponentTelemetry::ProcessView::StopActivity )
  {
    CSnapComponentTelemetry::ProcessView::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
