/*
 * XREFs of ??1CPerfTracker@@QEAA@XZ
 * Callers:
 *     ??0CAPOWrapperSrv@@QEAA@XZ
 *     ??1CAPOWrapperSrv@@QEAA@XZ
 *     ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 *     ?ConfigureAPOInterfaces@CPipeInstance@@AEAAJPEAUIAudioGraphCallback@@@Z
 *     ?ConnectToDeviceGraph@CStreamGroup@@UEAAJPEAUIAudioDeviceGraph@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 *     ?CreateDeviceEndpointInstance@CEndpointInstance@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAPEAV1@@Z
 *     ?CreateExclusiveModeStream@CStreamGroup@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 *     ?DeactivateAPOsAndRemoveConnections@CPipeInstance@@QEAAXXZ
 *     ?DestroyExclusiveModeStream@CStreamGroup@@UEAAJ_K@Z
 *     ?DestroyStream@CStreamInstance@@UEAAJXZ
 *     ?DisconnectFromDeviceGraph@CStreamGroup@@UEAAJPEAUIAudioDeviceGraph@@@Z
 *     ?DisconnectFromRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 *     ?GetControllableSystemEffectsListRemote@CAPOWrapperSrv@@UEAAJPEAPEAUAudioEffectInternal@@PEAIPEAX@Z
 *     ?GetEffectsListRemote@CAPOWrapperSrv@@UEAAJPEAPEAU_GUID@@PEAI_K@Z
 *     ?GetExtendedProperties@CAPOWrapperSrv@@UEAAJPEAW4EXTENDED_APO_FLAGS@@@Z
 *     ?GetInputChannelCount@CAPOWrapperSrv@@UEAAJPEAI@Z
 *     ?GetLatency@CAPOWrapperSrv@@UEAAJPEA_J@Z
 *     ?GetPreferredInputFormat@CAPOWrapperSrv@@UEAAJPEAUtWAVEFORMATEX@@PEAPEAU2@@Z
 *     ?GetPreferredOutputFormat@CAPOWrapperSrv@@UEAAJPEAUtWAVEFORMATEX@@PEAPEAU2@@Z
 *     ?GetRegistrationProperties@CAPOWrapperSrv@@UEAAJPEAPEAUAPO_REG_PROPERTIES@@@Z
 *     ?Initialize@CProcessSubmix@@UEAAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIUnknown@@@Z
 *     ?Initialize@CStreamGroup@@UEAAJPEAUSTREAM_GROUP_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 *     ?Initialize@CStreamInstance@@UEAAJKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J3U_GUID@@3@Z
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 *     ?InnerInitializeAPO@CSystemAudioDeviceSharedBase@@MEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?IsAudioFormatSupportedRemote@CAPOWrapperSrv@@UEAAJW4__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0001@@PEBUtWAVEFORMATEX@@1PEAPEAU3@@Z
 *     ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStarted@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStopped@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?Reset@CAPOWrapperSrv@@UEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 *     ?StartStream@CStreamInstance@@UEAAJXZ
 *     ?StopStream@CStreamInstance@@UEAAJXZ
 *     _CEndpointInstance::CreateDeviceEndpointInstance_::_1_::dtor$0
 *     _CPipeInstance::ActivateAPOs_::_1_::dtor$1
 *     _CPipeInstance::ConfigureAPOInterfaces_::_1_::dtor$0
 *     _CPipeInstance::DeactivateAPOsAndRemoveConnections_::_1_::dtor$1
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$6
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$8
 *     _CStreamGroup::CreateExclusiveModeStream_::_1_::dtor$1
 *     _CSystemAudioDeviceSharedBase::InnerInitializeAPO_::_1_::dtor$1
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     ?StringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 *     ?UpdateAudioActivityPerfTracker@@YAXPEBU_tlgProvider_t@@KQEBD11N@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CPerfTracker::~CPerfTracker(CPerfTracker *this)
{
  double v2; // xmm6_8
  DWORD CurrentThreadId; // eax
  const struct _tlgProvider_t *v4; // rcx
  _QWORD ActivityId[3]; // [rsp+70h] [rbp-98h] BYREF
  char v6[272]; // [rsp+88h] [rbp-80h] BYREF

  StringCchPrintfExA(*((STRSAFE_LPSTR *)this + 27), *((_QWORD *)this + 28), 0LL, 0LL, 0, "-Stop");
  QueryPerformanceCounter((LARGE_INTEGER *)this + 1);
  v2 = 0.0;
  if ( *((_QWORD *)this + 2) )
  {
    v2 = (double)(*((_DWORD *)this + 2) - *(_DWORD *)this) / (double)(int)*((_QWORD *)this + 2);
  }
  *(_OWORD *)&ActivityId[1] = 0LL;
  EtwEventActivityIdControl(1u, (LPGUID)&ActivityId[1]);
  memset_0(v6, 0, 0x104uLL);
  StringCchPrintfA(
    v6,
    0x104uLL,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    LODWORD(ActivityId[1]),
    WORD2(ActivityId[1]),
    HIWORD(ActivityId[1]),
    LOBYTE(ActivityId[2]),
    BYTE1(ActivityId[2]),
    BYTE2(ActivityId[2]),
    BYTE3(ActivityId[2]),
    BYTE4(ActivityId[2]),
    BYTE5(ActivityId[2]),
    BYTE6(ActivityId[2]),
    HIBYTE(ActivityId[2]));
  CurrentThreadId = GetCurrentThreadId();
  UpdateAudioActivityPerfTracker(v4, CurrentThreadId, v6, (const char *const)this + 24, (const char *)this + 88, v2);
}
