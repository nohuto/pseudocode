/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x1801A2630
 * Callers:
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1 @ 0x1805EF136 (_CAutoplayHandler--InvokeVerb_--_1_--dtor$1.c)
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x1805EF15A (_CInitializeAutoPlayForegroundControl--ShutdownTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$2 @ 0x1805EF218 (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$2.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$9 @ 0x1805EF24E (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$9.c)
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2 @ 0x1805EF4D8 (_CDeviceEventHandler--s_LaunchDXP_--_1_--dtor$2.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$9 @ 0x1805EF4FC (_s_ProcessWinUIDeviceArrival_--_1_--dtor$9.c)
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4 @ 0x1805F0D65 (_CAutoplayHandler--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
