/*
 * XREFs of wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_9_::_lambda_2__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x1801FFEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x18009B540 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_9_::_lambda_2__void___cdecl__SEB_EVENT_HEADER_const____::operator()(
        __int64 a1,
        const struct _SEB_EVENT_HEADER *a2)
{
  Microsoft::Diagnostics::SystemStateManager::OnAcPowerStateChanged(
    *(Microsoft::Diagnostics::SystemStateManager **)(a1 + 8),
    a2);
}
