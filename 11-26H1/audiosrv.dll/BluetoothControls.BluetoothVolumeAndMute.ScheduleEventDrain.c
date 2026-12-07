/*
 * XREFs of ?ScheduleEventDrain@BluetoothVolumeAndMute@BluetoothControls@@AEAA_NUwrite_lock_required@wil@@@Z
 * Callers:
 *     ?HandleSetMasterVolumeLevelScalar@BluetoothVolumeAndMute@BluetoothControls@@QEAAJMPEBU_GUID@@PEAH@Z
 *     ?HandleSetMute@BluetoothVolumeAndMute@BluetoothControls@@QEAAJHPEBU_GUID@@PEAH@Z
 *     ?SyncVolumeAndMuteState@BluetoothVolumeAndMute@BluetoothControls@@AEAAJKPEBU_GUID@@@Z
 * Callees:
 *     <none>
 */

char __fastcall BluetoothControls::BluetoothVolumeAndMute::ScheduleEventDrain(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 272) )
  {
    return 0;
  }
  *(_BYTE *)(a1 + 272) = 1;
  return 1;
}
