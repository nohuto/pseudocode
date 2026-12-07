/*
 * XREFs of ??1?$ComPtr@V?$CCPAudioHistoryControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::Make_CDeviceGraphObjectCacheManager__::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CAudioPump_Dsp_IAudioPump_unsigned_int_&_unsigned_long_&_IAudioProcessor___&_IAudioEndpoint___&_ICrossProcessEventManager___&_IUnknown___&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCPAudioHistoryControl_StaticControlData_V2_VolatileControlData_V0_ControlData_V2__ICPAudioHistoryControl_ICrossProcessMemory___&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDspAudioEngineAudioOutputEndpoint_CDspAudioEngineAudioOutputEndpoint__tlgProvider_t_const___&_IAudioDgDriver___&_IDspAudioEngine___&_unsigned_int_&_AUDIO_ENDPOINT_PROPERTIES___tWAVEFORMATEX___&___int64_&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDspAudioProcessor_IDspAudioProcessor__tlgProvider_t_const___&_IAudioDgDriver___&_IDspAudioEngine___&_unsigned_int_&_enum___MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001_&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDspSpatialCrossProcessInputAudioEndpoint_IDspCrossProcessAudioEndpoint__tlgProvider_t_const___&_IAudioDgDriver___&_IDspAudioEngine___&_unsigned_int_&__::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<CCPAudioHistoryControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>::~ComPtr<CCPAudioHistoryControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
