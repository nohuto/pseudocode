/*
 * XREFs of ?TryGetOwner@CBluetoothVolumeInterceptor@BluetoothControls@@AEBAJAEAV?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?CChannels@CBluetoothVolumeInterceptor@BluetoothControls@@UEBAIXZ
 *     ?FillLevels@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXIPEAM@Z
 *     ?FillLevelsInDB@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXIPEAM@Z
 *     ?GetChannelCount@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEAI@Z
 *     ?GetChannelVolumeLevel@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIPEAM@Z
 *     ?GetChannelVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIPEAM@Z
 *     ?GetMasterVolumeLevel@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEAM@Z
 *     ?GetMasterVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEAM@Z
 *     ?GetVolumeRange@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIPEAM00@Z
 *     ?GetVolumeStepInfo@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEAI0@Z
 *     ?InitializeAPOs@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?IsVolumeAPORequired@CBluetoothVolumeInterceptor@BluetoothControls@@UEBA_NXZ
 *     ?NotifyAudioDGTerminated@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXXZ
 *     ?OnNotify@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJKPEBU_GUID@@@Z
 *     ?RegisterForNotifications@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJXZ
 *     ?ReloadVolumeState@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXXZ
 *     ?RequiresRefreshOnEndpointActivation@CBluetoothVolumeInterceptor@BluetoothControls@@UEBA_NXZ
 *     ?SetAllChannelVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevel@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevel@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetVolumeLimitScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJM@Z
 *     ?VolumeStepDown@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEBU_GUID@@PEAH@Z
 *     ?VolumeStepUp@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??4?$com_ptr_t@VBluetoothVolumeAndMute@BluetoothControls@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVBluetoothVolumeAndMute@BluetoothControls@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BluetoothControls::CBluetoothVolumeInterceptor::TryGetOwner(
        __int64 a1,
        volatile signed __int32 **a2)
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
    1161LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
    (const char *)0x80004003LL);
  return 2147500035LL;
}
