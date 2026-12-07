/*
 * XREFs of _BluetoothControls::CBluetoothVolumeInterceptor::SetMasterVolumeLevel_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCAudioPumpDspResourceTracker@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall BluetoothControls::CBluetoothVolumeInterceptor::SetMasterVolumeLevel_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<CAudioPumpDspResourceTracker,wil::err_returncode_policy>::~com_ptr_t<CAudioPumpDspResourceTracker,wil::err_returncode_policy>((volatile signed __int32 **)(a2 + 56));
}
