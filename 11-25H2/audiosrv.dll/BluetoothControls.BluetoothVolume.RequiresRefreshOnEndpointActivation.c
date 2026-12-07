/*
 * XREFs of ?RequiresRefreshOnEndpointActivation@BluetoothVolume@BluetoothControls@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetRealControl@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEBA?AV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall BluetoothControls::BluetoothVolume::RequiresRefreshOnEndpointActivation(
        BluetoothControls::BluetoothVolume *this)
{
  _QWORD *RealControl; // rax
  char v2; // bl
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  RealControl = BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::GetRealControl(
                  (__int64)this,
                  &v4);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*RealControl + 96LL))(*RealControl);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v4);
  return v2;
}
