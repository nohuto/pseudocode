/*
 * XREFs of ?TryGetOwner@CBluetoothMuteInterceptor@BluetoothControls@@AEBAJAEAV?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?GetMute@CBluetoothMuteInterceptor@BluetoothControls@@UEAAJPEAH@Z
 *     ?InitializeAPOs@CBluetoothMuteInterceptor@BluetoothControls@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?IsMuteAPORequired@CBluetoothMuteInterceptor@BluetoothControls@@UEBA_NXZ
 *     ?NotifyAudioDGTerminated@CBluetoothMuteInterceptor@BluetoothControls@@UEAAXXZ
 *     ?OnNotify@CBluetoothMuteInterceptor@BluetoothControls@@UEAAJKPEBU_GUID@@@Z
 *     ?RegisterForNotifications@CBluetoothMuteInterceptor@BluetoothControls@@UEAAJXZ
 *     ?ReloadMuteState@CBluetoothMuteInterceptor@BluetoothControls@@UEAAXXZ
 *     ?RequiresRefreshOnEndpointActivation@CBluetoothMuteInterceptor@BluetoothControls@@UEBA_NXZ
 *     ?SetMute@CBluetoothMuteInterceptor@BluetoothControls@@UEAAJHPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??4?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVBluetoothVolumeAndMute@BluetoothControls@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BluetoothControls::CBluetoothMuteInterceptor::TryGetOwner(__int64 a1, volatile signed __int32 **a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::com_ptr_t<BluetoothControls::BluetoothVolumeAndMute,wil::err_exception_policy>::operator=(
    a2,
    *(volatile int **)(a1 + 16));
  if ( *a2 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1402LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
    (const char *)0x80004003LL);
  return 2147500035LL;
}
