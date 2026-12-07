/*
 * XREFs of ??$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAEA_J@Z
 * Callers:
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z
 */

void __fastcall ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[24],__int64 &>(
        __int64 a1,
        ModalExperienceManagerTelemetry **a2)
{
  __int64 v3; // rcx
  ModalExperienceManagerTelemetry *v4; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v3,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v4, L"Dismiss and remove view", *a2);
  }
}
