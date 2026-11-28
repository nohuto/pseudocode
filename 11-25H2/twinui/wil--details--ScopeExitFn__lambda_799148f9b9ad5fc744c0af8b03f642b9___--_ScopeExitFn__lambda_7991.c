/*
 * XREFs of wil::details::ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___::_ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___ @ 0x1801091D4
 * Callers:
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$5 @ 0x1803BE6B6 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$5.c)
 * Callees:
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18003EFFC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18003F9D8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180041148 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x18026D78C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___::_ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___(
        struct EventRegistrationToken ***a1)
{
  __int64 v2; // rcx
  ModalExperienceManagerTelemetry *v3; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)a1) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v2,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(v3, (ModalExperienceManagerTelemetry *)L"Clearing launch scope");
    }
    ModalWindowExperienceManager::_DismissViewAndRemoveExperience((ModalWindowExperienceManager *)a1[1], (**a1)[4]);
  }
}
