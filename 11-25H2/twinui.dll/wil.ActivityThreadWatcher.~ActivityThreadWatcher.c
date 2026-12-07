/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ
 * Callers:
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z
 *     ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z
 *     ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 *     ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ
 *     __lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()_::_1_::dtor$0
 *     __lambda_728fd27f1057c4a9223bc20c9be20198_::operator()_::_1_::dtor$0
 *     __lambda_7888fcd48290eda81f7ecdf94ed508cf_::operator()_::_1_::dtor$1
 *     _InputDialMenuStateModel::_ProcessOnViewShownEvent_::_1_::dtor$0
 *     _lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()
 *     _lambda_728fd27f1057c4a9223bc20c9be20198_::operator()
 *     _lambda_7888fcd48290eda81f7ecdf94ed508cf_::operator()
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::operator()
 *     _Windows::Internal::UI::SoftLanding::CSoftLandingManager::OnMessage_::_1_::dtor$0
 *     CoCreateCOMTaskServerObject
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(wil::ActivityThreadWatcher *this)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::ActivityThreadWatcher *)((char *)this + 32));
  wil::details::StoredCallContextInfo::ClearMessage(this);
}
