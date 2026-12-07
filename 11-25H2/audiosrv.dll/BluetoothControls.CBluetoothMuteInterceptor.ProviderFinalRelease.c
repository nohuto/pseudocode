/*
 * XREFs of ?ProviderFinalRelease@CBluetoothMuteInterceptor@BluetoothControls@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ProviderFinalRelease@BluetoothVolumeAndMute@BluetoothControls@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall BluetoothControls::CBluetoothMuteInterceptor::ProviderFinalRelease(
        BluetoothControls::CBluetoothMuteInterceptor *this)
{
  volatile signed __int32 **v1; // rbx
  BluetoothControls::BluetoothVolumeAndMute *v2; // rcx

  v1 = (volatile signed __int32 **)((char *)this + 16);
  v2 = (BluetoothControls::BluetoothVolumeAndMute *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    BluetoothControls::BluetoothVolumeAndMute::ProviderFinalRelease(v2);
  }
  wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::reset(v1);
}
