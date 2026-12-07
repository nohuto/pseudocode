/*
 * XREFs of ??1?$ComPtr@VCAudioStream@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _AtmosCheck::RegisterForUserWatcherNotifications_::_1_::dtor$5
 *     _CExclusiveModeListener::OnHoloshellStateChange_::_1_::dtor$5
 *     _CExclusiveModeListener::OnHoloshellStateChange_::_1_::dtor$6
 *     _CMonitorManager::CStreamConnectionImpl::SetStreamingState_::_1_::dtor$6
 *     _CSaDeviceProxy::_CSaDeviceProxy_::_1_::dtor$5
 *     _Microsoft::WRL::Details::Make_ResourceGroupInstance_unsigned___int64_&_EndpointInfo_&_unsigned_short_(&)[257]_unsigned_long_&__::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CEndpointCharacteristics_CEndpointCharacteristics_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&__tlgProvider_t_const___&_IEndpointResourceManagerProvider___&__::_1_::dtor$2
 *     _Microsoft::WRL::Details::MakeAndInitialize_CHybridPropertyStore_IPropertyStore_IMMDevice___&_unsigned_int_&__tagpropertykey_const___&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualAudioStream_CVirtualAudioStream_IAudioProcess___&_enum__AUDIO_STREAM_EXTENDED_CATEGORY_unsigned_short_const___&_enum___MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001_&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_DynamicAudioEndpointManager_DynamicAudioEndpointManager__::_1_::dtor$2
 *     _Microsoft::WRL::Details::MakeAndInitialize_RemapPolicyRule_IPolicyRule_IAudioProcess___&__DynamicRoutingRule___&__::_1_::dtor$2
 *     _util::InterfaceMap_IAudioStreamInfo_Sarm::CStreamResource_::Find_::_1_::dtor$0
 *     _wil::MakeOrThrow_ResourceGroupInstance_unsigned___int64_&_EndpointInfo_&_unsigned_short_(&)[257]_unsigned_long_&__::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::ComPtr<CAudioStream>::~ComPtr<CAudioStream>(_QWORD *a1)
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
