/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180106C80
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18003D574 (CoCreateCOMTaskServerObject.c)
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator() @ 0x1800A9B38 (_lambda_b534361c50cb4958853f48f5e7b1e06a_--operator().c)
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator() @ 0x180203B00 (_lambda_1c63f83bbd832cf1f5b97c13badca507_--operator().c)
 *     _lambda_7888fcd48290eda81f7ecdf94ed508cf_::operator() @ 0x180203F78 (_lambda_7888fcd48290eda81f7ecdf94ed508cf_--operator().c)
 *     _lambda_728fd27f1057c4a9223bc20c9be20198_::operator() @ 0x180213D2C (_lambda_728fd27f1057c4a9223bc20c9be20198_--operator().c)
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::operator() @ 0x180213ED0 (_lambda_b77313e954014d84b78f3886c1783ac6_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237728 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180237CC8 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1802A2D40 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A4130 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1802A4260 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180313DD0 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803178B0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator() @ 0x1803379F0 (_lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator().c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18035BAA0 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1803622B8 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage_::_1_::dtor$0 @ 0x1803B82EB (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--OnMessage_--_1_--dtor$0.c)
 *     __lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()_::_1_::dtor$0 @ 0x1803BBD34 (__lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator()_--_1_--dtor$0.c)
 *     __lambda_7888fcd48290eda81f7ecdf94ed508cf_::operator()_::_1_::dtor$1 @ 0x1803BBEDC (__lambda_7888fcd48290eda81f7ecdf94ed508cf_--operator()_--_1_--dtor$1.c)
 *     __lambda_728fd27f1057c4a9223bc20c9be20198_::operator()_::_1_::dtor$0 @ 0x1803BC626 (__lambda_728fd27f1057c4a9223bc20c9be20198_--operator()_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0 @ 0x1803BC64A (_InputDialMenuStateModel--_ProcessOnViewShownEvent_--_1_--dtor$0.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035F00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ActivityThreadWatcher *)((char *)this + 32));
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
