/*
 * XREFs of ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 * Callers:
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z
 *     ??$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAEA_J@Z
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z
 *     ??1ViewInfoAuto@@QEAA@XZ
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z
 *     ?Provider@ModalExperienceManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     _lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator()
 *     _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$10
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$100
 *     wil::details::ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___::_ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::Run
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`ModalExperienceManagerTelemetry::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_1804D2B70 = 0LL;
    dword_1804D2B7C = 0;
    v7 = &qword_1804D2B68;
    qword_1804D2B68 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804D2B78 = 0;
    qword_1804D2B80 = (struct _tlgProvider_t *)&`ModalExperienceManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D2B68, qword_1804D2B80, v3);
    InitOnceComplete(&`ModalExperienceManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_1804D2B68);
  }
  return v7;
}
