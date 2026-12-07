/*
 * XREFs of ??1_lambda_0a995b81b0906751d8a46178506a57bb_@@QEAA@XZ
 * Callers:
 *     ?OnStreamStateChanged@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 *     ?OnStreamStateChanged@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::RuntimeClassInitialize_::_1_::dtor$4
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall _lambda_0a995b81b0906751d8a46178506a57bb_::~_lambda_0a995b81b0906751d8a46178506a57bb_(
        _lambda_0a995b81b0906751d8a46178506a57bb_ *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
