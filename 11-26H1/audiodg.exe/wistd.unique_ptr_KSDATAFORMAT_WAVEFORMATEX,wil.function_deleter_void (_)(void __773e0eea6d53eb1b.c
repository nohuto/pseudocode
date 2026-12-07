/*
 * XREFs of ??1?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     _CAPOProcessingHost::RegisterAPONotifications_::_1_::dtor$3
 *     _CAudioProcessor2::CommitGraphChanges_::_1_::dtor$2
 *     _CAudioProcessor2::SerializeAudioDeviceGraph_::_1_::dtor$0
 *     _CAudioProcessor::AddAPOOutputConnection_::_1_::dtor$0
 *     _CAudioProcessor::ValidateConnectionFormatMatchesEndpoint_::_1_::dtor$0
 *     _CAudioPump_Dsp::RuntimeClassInitialize_::_1_::dtor$3
 *     _CEndpointInstance::CreateDeviceEndpointInstance_::_1_::dtor$8
 *     _CEndpointInstance::CreateDeviceEndpointInstance_::_1_::dtor$9
 *     _FillAPOInitSystemEffectsStructure_::_1_::dtor$10
 *     _GetHostUsingEndpointUtility_::_1_::dtor$0
 *     _TryRegisterApoOnDeviceClass_::_1_::dtor$0
 *     _Windows::Media::Devices::AudioDeviceModulesManager::OnModuleChanged_::_1_::dtor$9
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoTaskMemFree(v1);
  }
}
