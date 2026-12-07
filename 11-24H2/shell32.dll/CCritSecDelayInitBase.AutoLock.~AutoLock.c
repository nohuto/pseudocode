/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ
 * Callers:
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$2
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$9
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$9
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
