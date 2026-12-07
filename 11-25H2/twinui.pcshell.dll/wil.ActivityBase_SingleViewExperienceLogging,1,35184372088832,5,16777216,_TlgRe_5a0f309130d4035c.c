/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 * Callers:
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callees:
 *     ?StopActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@Cloak@SingleViewExperienceTelemetry@@MEAAXXZ
 *     ?StopActivity@Uncloak@SingleViewExperienceTelemetry@@MEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        SingleViewExperienceTelemetry::Cloak *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)SingleViewExperienceTelemetry::Cloak::StopActivity )
  {
    SingleViewExperienceTelemetry::Cloak::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)SingleViewExperienceTelemetry::Uncloak::StopActivity )
  {
    SingleViewExperienceTelemetry::Uncloak::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StopActivity )
  {
    SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
