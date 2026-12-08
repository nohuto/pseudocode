/*
 * XREFs of std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_d874fb19915034cd45992583465a2fad___
 * Callers:
 *     ?SwitchStreamGroupsToNewSaDevice@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUtWAVEFORMATEX@@2_JAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??0?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_d874fb19915034cd45992583465a2fad_::operator()
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_IStreamGroupProxy_________lambda_d874fb19915034cd45992583465a2fad___(
        struct _GUID *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  _QWORD *i; // rdi

  for ( i = a2; i != a3; ++i )
  {
    lambda_d874fb19915034cd45992583465a2fad_::operator()(a4, i);
  }
  Microsoft::WRL::ComPtr<ISaDeviceProxy>::ComPtr<ISaDeviceProxy>(a1, a4);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(a4);
  return &a1->Data1;
}
