/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180106EC0
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18003D564 (CoCreateCOMTaskServerObject.c)
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator() @ 0x1800A9B28 (_lambda_b534361c50cb4958853f48f5e7b1e06a_--operator().c)
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x180204AE8 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 *     _lambda_c577ba1f9eb318f18bab3b4a06832320_::operator() @ 0x180204FF0 (_lambda_c577ba1f9eb318f18bab3b4a06832320_--operator().c)
 *     _lambda_728fd27f1057c4a9223bc20c9be20198_::operator() @ 0x1802151EC (_lambda_728fd27f1057c4a9223bc20c9be20198_--operator().c)
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::operator() @ 0x180215390 (_lambda_b77313e954014d84b78f3886c1783ac6_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180238628 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180238BC8 (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1802A3CE0 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A50D0 (-put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x1802A5200 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180314FD0 (-InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x180318AB0 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator() @ 0x180338710 (_lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator().c)
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18035C7C0 (-UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x180362FD8 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage_::_1_::dtor$0 @ 0x1803B8AEB (_Windows--Internal--UI--SoftLanding--CSoftLandingManager--OnMessage_--_1_--dtor$0.c)
 *     __lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()_::_1_::dtor$0 @ 0x1803BC507 (__lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator()_--_1_--dtor$0.c)
 *     __lambda_c577ba1f9eb318f18bab3b4a06832320_::operator()_::_1_::dtor$1 @ 0x1803BC712 (__lambda_c577ba1f9eb318f18bab3b4a06832320_--operator()_--_1_--dtor$1.c)
 *     __lambda_728fd27f1057c4a9223bc20c9be20198_::operator()_::_1_::dtor$0 @ 0x1803BCE6E (__lambda_728fd27f1057c4a9223bc20c9be20198_--operator()_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0 @ 0x1803BCE92 (_InputDialMenuStateModel--_ProcessOnViewShownEvent_--_1_--dtor$0.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ActivityThreadWatcher *)((char *)this + 32));
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
