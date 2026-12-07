/*
 * XREFs of ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$_Construct_in_place@V?$shared_ptr@VEffectPack@@@std@@AEAV12@@std@@YAXAEAV?$shared_ptr@VEffectPack@@@0@0@Z
 *     ??$construct@V?$shared_ptr@VEffectPack@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VEffectPack@@@std@@@1@QEAV?$shared_ptr@VEffectPack@@@1@AEBV31@@Z
 *     ??0EffectPack@@QEAA@PEBU_tlgProvider_t@@PEAVCEndpointCharacteristics@@AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 *     ??1CPowerReference@@QEAA@XZ
 *     ??1CSaDeviceProxy@@MEAA@XZ
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_08257e6fe336adb008b42e0410932ee4_@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_3e1ff0a98963701902c505d3347bb599_@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_84fc7f0dba947c243894f895d421e13d_@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_b33fa8cdc9c8ad36e85fa245cfd6fcc5_@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z
 *     ?AddEffectPackConfigurationToEndpoints@EffectPackConfigurationManager@@AEAAJU_GUID@@@Z
 *     ?DeleteAuxiliaryInputForStreamGroupInternal@CSharedStreamGroupProxy@@IEAAXPEBG@Z
 *     ?GetCurrentEffectPack@CEndpointCharacteristics@@QEAA?AV?$shared_ptr@VEffectPack@@@std@@XZ
 *     ?OnBidirectionalModeChanged@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAXXZ
 *     ?OnBidirectionalModeChanged@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAXXZ
 *     ?OnEndpointPropertyChanged@BluetoothBroadcastProvider@@UEAAXPEBGAEBU_tagpropertykey@@@Z
 *     ?OnEndpointStateChanged@BluetoothBroadcastProvider@@UEAAXPEBG_N@Z
 *     ?RemoveEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@BluetoothVolumeAndMute@BluetoothControls@@QEAAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     _lambda_119e30ec0a9e26fba348e0064bbb8813_::_lambda_119e30ec0a9e26fba348e0064bbb8813_
 *     std::_Func_impl_no_alloc__lambda_0a934de8e0ca018258fd518f6b914e8b__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_119e30ec0a9e26fba348e0064bbb8813__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_8ad6bbd6e85f4bb30e17d126cf47ee8e__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_a94dfcfc08a8b17bb98eae0a275e2f1b__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_c90e8a76b02d1fc01a85dd002f968322__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_cbfc2ac73cdc91d5edb18bccca546a72__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Copy
 *     wistd::__function::__func__lambda_27712ad343f84f6853f98558e27f6df9__void___cdecl(void)_::__clone
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  }
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}
