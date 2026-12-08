/*
 * XREFs of ?RuntimeClassInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEAAJPEBGPEAVBluetoothVolume@2@PEAUIControlChangeNotify@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VBluetoothVolume@BluetoothControls@@V12@AEAPEAGPEAV12@AEAPEAUIControlChangeNotify@@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothVolume@BluetoothControls@@AEAPEAG$$QEAPEAV34@AEAPEAUIControlChangeNotify@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommonInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAXPEAUIMMDevice@@@Z
 *     ?MakeRealControl@BluetoothVolume@BluetoothControls@@SAPEAVIVolumeControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::RuntimeClassInitialize(
        struct IPartsList **a1,
        unsigned __int16 *a2,
        struct IControlChangeNotifyVtbl *a3,
        __int64 a4)
{
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v9; // eax
  struct IPartsList *v10; // rsi
  struct IControlChangeNotify *RealControl; // rax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IMMDevice *v15; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)a1 + 112) = 0;
  v15 = 0LL;
  lpVtbl = g_DeviceEnumerator->lpVtbl;
  v15 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, unsigned __int16 *, struct IMMDevice **))lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         a2,
         &v15);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      301LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)(unsigned int)v9,
      v13);
  }
  v10 = a1[13];
  a1[13] = (struct IPartsList *)a3;
  if ( a3 )
  {
    (*((void (__fastcall **)(struct IControlChangeNotifyVtbl *))a3->QueryInterface + 1))(a3);
  }
  if ( v10 )
  {
    ((void (__fastcall *)(struct IPartsList *))v10->lpVtbl->Release)(v10);
  }
  BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::CommonInitialize(
    (__int64)a1,
    v15);
  RealControl = (struct IControlChangeNotify *)BluetoothControls::BluetoothVolume::MakeRealControl(v15, a2, a1);
  wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
    (struct IControlChangeNotifyVtbl *)(a1 + 15),
    RealControl);
  wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
    (struct IControlChangeNotifyVtbl *)a1 + 4,
    (struct IControlChangeNotify *)a4);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v15);
  return 0LL;
}
