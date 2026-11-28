/*
 * XREFs of _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$100 @ 0x1803BEFC2
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18003EFEC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18003F9C8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180041138 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch_100(__int64 a1)
{
  __int64 v1; // rcx
  ModalExperienceManagerTelemetry *v2; // rcx

  if ( ModalExperienceManagerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v1,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v2,
      (ModalExperienceManagerTelemetry *)L"Unexpected exception when adding the view info to the list");
  }
  return 0LL;
}
