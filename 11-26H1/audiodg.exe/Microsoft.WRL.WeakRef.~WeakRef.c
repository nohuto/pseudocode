/*
 * XREFs of ??1WeakRef@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CBridgeSourceEndpoint::RuntimeClassInitialize_::_1_::dtor$2
 *     _Microsoft::WRL::AsyncBase_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Devices::ModuleCommandResult____Microsoft::WRL::Details::Nil_1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireCompletion_::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_CAPOProcessingHost__::_1_::dtor$0
 *     _Microsoft::WRL::Details::MakeAndInitialize_CAudioSystemEffectsPropertyChangeNotificationsHandler_CAudioSystemEffectsPropertyChangeNotificationsHandler_unsigned_short____GUID_&_IMMDevice___&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_CBridgeSourceEndpoint_IAudioEndpointRT_IDeviceGraphObjectCache___&___int64_&_IAudioMediaType___&_unsigned_int_&_IUnknown___&__::_1_::dtor$1
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Media::Devices::AudioDeviceModulesManager_Windows::Media::Devices::IAudioDeviceModulesManager_void____::_1_::dtor$2
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Devices::ModuleCommandResult____1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::CheckExecutionEnvironment_::_1_::dtor$0
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::Devices::ModuleCommandResult____1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireCompletion_::_1_::dtor$0
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::WRL::WeakRef::~WeakRef(Microsoft::WRL::WeakRef *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    *(_QWORD *)this = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
