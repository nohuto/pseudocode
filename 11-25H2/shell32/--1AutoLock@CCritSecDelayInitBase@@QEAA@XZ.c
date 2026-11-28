/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x18019BCEC
 * Callers:
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1 @ 0x180605FAD (_CAutoplayHandler--InvokeVerb_--_1_--dtor$1.c)
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x180605FD1 (_CInitializeAutoPlayForegroundControl--ShutdownTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$2 @ 0x18060608F (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$2.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$9 @ 0x1806060C5 (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$9.c)
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2 @ 0x18060634F (_CDeviceEventHandler--s_LaunchDXP_--_1_--dtor$2.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$9 @ 0x180606373 (_s_ProcessWinUIDeviceArrival_--_1_--dtor$9.c)
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4 @ 0x180607BC5 (_CAutoplayHandler--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
