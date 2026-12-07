/*
 * XREFs of ??$Start@PEBGW4CompactOverlayEnterStyle@@@EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@SA?AV01@$$QEAPEBG$$QEAW4CompactOverlayEnterStyle@@@Z
 * Callers:
 *     ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@QEAAXPEBGW4CompactOverlayEnterStyle@@@Z
 */

// Hidden C++ exception states: #wind=1
struct wil::details::IFailureCallback *__fastcall CAppViewManagerTelemetry::EnterCompactOverlayModeForView::Start<unsigned short const *,enum CompactOverlayEnterStyle>(
        struct wil::details::IFailureCallback *a1,
        const WCHAR **a2,
        int *a3)
{
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"EnterCompactOverlayModeForView");
  *(_QWORD *)a1 = &CAppViewManagerTelemetry::EnterCompactOverlayModeForView::`vftable';
  CAppViewManagerTelemetry::EnterCompactOverlayModeForView::StartActivity((__int64)a1, *a2, *a3);
  return a1;
}
