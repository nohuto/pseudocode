/*
 * XREFs of ??1CBluetoothVolumeInterceptor@BluetoothControls@@UEAA@XZ
 * Callers:
 *     ??_GCBluetoothVolumeInterceptor@BluetoothControls@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCAudioPumpDspResourceTracker@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall BluetoothControls::CBluetoothVolumeInterceptor::~CBluetoothVolumeInterceptor(
        volatile signed __int32 **this)
{
  wil::com_ptr_t<CAudioPumpDspResourceTracker,wil::err_returncode_policy>::~com_ptr_t<CAudioPumpDspResourceTracker,wil::err_returncode_policy>(this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
