/*
 * XREFs of wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_9_::_lambda_2__void___cdecl(_EA_EVENT_HEADER_const_&)_::operator() @ 0x180252E50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z @ 0x180254144 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_9_::_lambda_2__void___cdecl__EA_EVENT_HEADER_const____::operator()(
        __int64 a1,
        const struct _EA_EVENT_HEADER *a2)
{
  Microsoft::Diagnostics::SystemStateManager::OnAcPowerStateChanged(
    *(Microsoft::Diagnostics::SystemStateManager **)(a1 + 8),
    a2);
}
