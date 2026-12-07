/*
 * XREFs of ?GetTargetedControl@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEBA?AV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?FillLevels@BluetoothVolume@BluetoothControls@@UEAAXIPEAM@Z
 *     ?FillLevelsInDB@BluetoothVolume@BluetoothControls@@UEAAXIPEAM@Z
 *     ?GetChannelCount@BluetoothVolume@BluetoothControls@@UEAAJPEAI@Z
 *     ?GetChannelVolumeLevel@BluetoothVolume@BluetoothControls@@UEAAJIPEAM@Z
 *     ?GetChannelVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJIPEAM@Z
 *     ?GetMasterVolumeLevel@BluetoothVolume@BluetoothControls@@UEAAJPEAM@Z
 *     ?GetMasterVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJPEAM@Z
 *     ?GetMute@BluetoothMute@BluetoothControls@@UEAAJPEAH@Z
 *     ?GetVolumeRange@BluetoothVolume@BluetoothControls@@UEAAJIPEAM00@Z
 *     ?GetVolumeStepInfo@BluetoothVolume@BluetoothControls@@UEAAJPEAI0@Z
 *     ?InitializeAPOs@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?IsMuteAPORequired@BluetoothMute@BluetoothControls@@UEBA_NXZ
 *     ?IsVolumeAPORequired@BluetoothVolume@BluetoothControls@@UEBA_NXZ
 *     ?ReloadMuteState@BluetoothMute@BluetoothControls@@UEAAXXZ
 *     ?ReloadVolumeState@BluetoothVolume@BluetoothControls@@UEAAXXZ
 *     ?SetAllChannelVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevel@BluetoothVolume@BluetoothControls@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevel@BluetoothVolume@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMute@BluetoothMute@BluetoothControls@@UEAAJHPEBU_GUID@@PEAH@Z
 *     ?SetVolumeLimitScalar@BluetoothVolume@BluetoothControls@@UEAAJM@Z
 *     ?VolumeStepDown@BluetoothVolume@BluetoothControls@@UEAAJPEBU_GUID@@PEAH@Z
 *     ?VolumeStepUp@BluetoothVolume@BluetoothControls@@UEAAJPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??0?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification@@@details@wil@@QEAA_NXZ
 *     ?GetRealControl@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEBA?AV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::GetTargetedControl(
        __int64 a1,
        __int64 *a2)
{
  char IsEnabled; // al
  __int64 v5; // rcx
  char v6; // al

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableNewHfpSwitchNotification>::GetImpl'::`2'::impl);
  if ( !*(_BYTE *)(a1 + 112) )
  {
    goto LABEL_10;
  }
  if ( IsEnabled )
  {
    if ( !*(_QWORD *)(a1 + 104) )
    {
      goto LABEL_10;
    }
    v5 = *(_QWORD *)(a1 + 136);
    if ( !v5 )
    {
      goto LABEL_10;
    }
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 112LL))(v5);
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 104) )
    {
      goto LABEL_10;
    }
    v6 = *(_BYTE *)(a1 + 113);
  }
  if ( !v6 )
  {
LABEL_10:
    wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::com_ptr_t<IAudioProcess,wil::err_returncode_policy>(
      a2,
      (__int64 *)(a1 + 120));
    return a2;
  }
  BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::GetRealControl(
    *(_QWORD *)(a1 + 104),
    a2);
  return a2;
}
