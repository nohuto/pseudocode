/*
 * XREFs of ?IsMuteAPORequired@BluetoothMute@BluetoothControls@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTargetedControl@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEBA?AV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall BluetoothControls::BluetoothMute::IsMuteAPORequired(BluetoothControls::BluetoothMute *this)
{
  __int64 *TargetedControl; // rax
  char v2; // bl
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  TargetedControl = BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::GetTargetedControl(
                      (__int64)this,
                      &v4);
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*TargetedControl + 64LL))(*TargetedControl);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
