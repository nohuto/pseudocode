/*
 * XREFs of ?GetEffectiveVolumeTarget@BluetoothVolumeAndMute@BluetoothControls@@AEBAMUread_lock_required@wil@@@Z
 * Callers:
 *     ?HandleSetMasterVolumeLevelScalar@BluetoothVolumeAndMute@BluetoothControls@@QEAAJMPEBU_GUID@@PEAH@Z
 *     ?HandleSetMute@BluetoothVolumeAndMute@BluetoothControls@@QEAAJHPEBU_GUID@@PEAH@Z
 * Callees:
 *     <none>
 */

double __fastcall BluetoothControls::BluetoothVolumeAndMute::GetEffectiveVolumeTarget(__int64 a1)
{
  double result; // xmm0_8

  if ( *(_BYTE *)(a1 + 216) )
  {
    *(_QWORD *)&result = *(unsigned int *)(a1 + 196);
  }
  else if ( *(_BYTE *)(a1 + 188) )
  {
    *(_QWORD *)&result = *(unsigned int *)(a1 + 184);
  }
  else
  {
    return 0.0;
  }
  return result;
}
