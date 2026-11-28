/*
 * XREFs of _lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator() @ 0x18026594C
 * Callers:
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18003E2AC (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___::_ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___ @ 0x18010F0DC (wil--details--ScopeExitFn__lambda_02e8f119ccd3dca4a5844b31e04f9dcf___--_ScopeExitFn__lambda_02e8.c)
 * Callees:
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18003EFFC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18003F9D8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x18026CD18 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

__int64 __fastcall lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator()(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  ModalExperienceManagerTelemetry *v4; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( ModalExperienceManagerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v3,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
      v4,
      L"ShowViewTriggered failed, dismissing view",
      *(_QWORD *)(v1 + 32));
  }
  return ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
           *(ModalWindowExperienceManager **)a1,
           *(struct EventRegistrationToken *)(*(_QWORD *)(a1 + 8) + 32LL));
}
