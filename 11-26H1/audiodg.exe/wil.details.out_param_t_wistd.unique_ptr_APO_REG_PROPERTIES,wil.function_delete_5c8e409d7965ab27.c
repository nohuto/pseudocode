/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?AddAPOInputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 *     ?FillAPOInitSystemEffectsStructure@@YAJPEAUIMMDevice@@PEAU_GUID@@U2@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAUAPOInitSystemEffects2@@@Z
 *     ?FillAuxiliaryInputInitStruct@@YAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@AEAUAPOInitSystemEffects2@@@Z
 *     ?GetModuleName@@YAXPEBGAEBU_GUID@@PEAUIComCatalog@@PEAUIPropertyStore@@PEAPEAG4@Z
 *     ?Initialize@CAPOInstance@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@0PEBG@Z
 *     ?Initialize@CAudioPump@@IEAAJIKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 *     ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 *     ?RuntimeClassInitialize@CAudioEndpoint_Dsp@@QEAAJPEAUIUnknown@@PEBGPEAUtWAVEFORMATEX@@_J@Z
 *     ?RuntimeClassInitialize@CAudioPump_Dsp@@QEAAJIKPEAUIAudioProcessor@@PEAUIAudioEndpoint@@PEAUICrossProcessEventManager@@PEAUIUnknown@@@Z
 *     ?RuntimeClassInitialize@CBridgeSourceEndpoint@@QEAAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@@Z
 *     ?RuntimeClassInitialize@CBridgeToRenderGraph@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUICrossProcessMemory@@PEAUSYSTEM_AUDIO_STREAM@@KII@Z
 *     ?TryRegisterApoOnDeviceClass@@YAJPEBGPEAPEAUCO_DEVICE_CATALOG_COOKIE__@@@Z
 *     ?ValidateConnectionFormatMatchesEndpoint@CAudioProcessor2@@AEAAJAEBVCConnectionNode@@PEAUIAudioEndpoint@@@Z
 *     _CAPOProcessingHost::RegisterAPONotifications_::_1_::dtor$6
 *     _CAudioProcessor2::AddAPOOutputConnection_::_1_::dtor$1
 *     _CAudioProcessor::AddAPOOutputConnection_::_1_::dtor$1
 *     _CAudioProcessor::ValidateConnectionFormatMatchesEndpoint_::_1_::dtor$1
 *     _CAudioPump::Initialize_::_1_::dtor$4
 *     _CBridgeSourceEndpoint::RuntimeClassInitialize_::_1_::dtor$1
 *     _CBridgeToRenderGraph::RuntimeClassInitialize_::_1_::dtor$0
 *     _FillAPOInitSystemEffectsStructure_::_1_::dtor$11
 *     _GetModuleName_::_1_::dtor$6
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      CoTaskMemFree(v1);
    }
  }
}
