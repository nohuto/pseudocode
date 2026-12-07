/*
 * XREFs of ??0_lambda_1d5316dfea7a7918102eba328e746dc2_@@QEAA@PEAV?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEBV?$shared_ptr@Voperation_guard@wil@@@std@@@Z
 * Callers:
 *     ?OnStreamStateChanged@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 *     ?OnStreamStateChanged@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 * Callees:
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall _lambda_1d5316dfea7a7918102eba328e746dc2_::_lambda_1d5316dfea7a7918102eba328e746dc2_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r9

  *a1 = a2;
  std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(a1 + 1, a3, a3, a1);
  return v3;
}
