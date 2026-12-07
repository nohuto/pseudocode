/*
 * XREFs of ??1?$function@$$A6AXAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z@wistd@@QEAA@XZ
 * Callers:
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ
 *     ??1event_watcher_state@details@wil@@QEAA@XZ
 *     ??1registry_watcher_state@details@wil@@QEAA@XZ
 *     ?InitializeRegistryWatcher@CMonitorManager@@AEAAJXZ
 *     ?PerformLicenseCheckHelperLegacy@AtmosCheck@@AEAAXPEAUHSTRING__@@HV?$function@$$A6AJXZ@wistd@@PEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?RegisterForShellReadyNotifications@AtmosCheck@@AEAAJXZ
 *     ?RuntimeClassInitialize@BluetoothBroadcastProvider@@QEAAJPEAUIMulticastManagerNotificationClient@@@Z
 *     ?RuntimeClassInitialize@BluetoothVolumeAndMute@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@CExclusiveModeListener@@QEAAJPEBU_tlgProvider_t@@_N@Z
 *     ?SetUpAudioEffectsWatcher@CAudioStream@@AEAAJXZ
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 *     _AtmosCheck::PerformLicenseCheckHelperLegacy_::_1_::dtor$0
 *     _BluetoothControls::BluetoothVolumeAndMute::RuntimeClassInitialize_::_1_::dtor$5
 *     _CAudioStream::SetUpAudioEffectsWatcher_::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>::~function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  }
  return result;
}
