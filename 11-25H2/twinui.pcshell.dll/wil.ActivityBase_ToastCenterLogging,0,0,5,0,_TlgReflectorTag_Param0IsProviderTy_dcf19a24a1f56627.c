/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ?Destroy@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ?StopActivity@EM_DisplaySettingsChangeActivity@ToastCenterTelemetry@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)ToastCenterTelemetry::EM_DisplaySettingsChangeActivity::StopActivity )
  {
    ToastCenterTelemetry::EM_DisplaySettingsChangeActivity::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
