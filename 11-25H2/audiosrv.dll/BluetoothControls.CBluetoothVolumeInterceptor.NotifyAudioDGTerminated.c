/*
 * XREFs of ?NotifyAudioDGTerminated@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?NotifyAudioDGTerminated@BluetoothVolumeAndMute@BluetoothControls@@QEAAXXZ
 *     ?TryGetOwner@CBluetoothVolumeInterceptor@BluetoothControls@@AEBAJAEAV?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@Z
 */

void __fastcall BluetoothControls::CBluetoothVolumeInterceptor::NotifyAudioDGTerminated(
        BluetoothControls::CBluetoothVolumeInterceptor *this)
{
  BluetoothControls::BluetoothVolumeAndMute *v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( (int)BluetoothControls::CBluetoothVolumeInterceptor::TryGetOwner((__int64)this, (volatile signed __int32 **)&v1) >= 0 )
  {
    BluetoothControls::BluetoothVolumeAndMute::NotifyAudioDGTerminated(v1);
  }
  wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::~com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>((volatile signed __int32 **)&v1);
}
