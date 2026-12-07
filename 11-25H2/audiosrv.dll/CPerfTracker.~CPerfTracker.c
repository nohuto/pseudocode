/*
 * XREFs of ??1CPerfTracker@@QEAA@XZ
 * Callers:
 *     ??1CAPOWrapperClient@@UEAA@XZ
 *     ??1CProcessSubmixProxy@@MEAA@XZ
 *     ??1CStreamInstanceProxy@@UEAA@XZ
 *     ?ConnectToBridgeStream@CSharedStreamGroupProxy@@UEAAJPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?ConnectToSaDevice@CExclusiveStreamGroupProxy@@UEAAJPEAUISaDeviceProxy@@W4SUBMIX_CONNECT_OPTIONS@@PEAUSystemAudioStream@@@Z
 *     ?ConnectToSaDevice@CSharedStreamGroupProxy@@UEAAJPEAUISaDeviceProxy@@W4SUBMIX_CONNECT_OPTIONS@@PEAUSystemAudioStream@@@Z
 *     ?ConnectToStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?ConnectToStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 *     ?CreateStream@CExclusiveStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@KPEAUSystemAudioStream@@@Z
 *     ?DestroyStream@CExclusiveStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?DestroyStream@CStreamInstanceProxyImpl@@IEAAJXZ
 *     ?DisconnectFromBridgeStream@CSharedStreamGroupProxy@@UEAAJPEAUIBridgeStreamInstanceProxy@@@Z
 *     ?DisconnectFromSaDevice@CBaseStreamGroupProxy@@UEAAJXZ
 *     ?DisconnectFromStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?DisconnectFromStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?GetControllableSystemEffectsList@CAPOWrapperClient@@UEAAJPEAPEAUAUDIO_SYSTEMEFFECT@@PEAIPEAX@Z
 *     ?GetDesiredReferenceStreamProperties@CAPOWrapperClient@@UEAAJPEAW4APO_REFERENCE_STREAM_PROPERTIES@@@Z
 *     ?GetEffectsList@CAPOWrapperClient@@UEAAJPEAPEAU_GUID@@PEAIPEAX@Z
 *     ?GetExtendedProperties@CAPOWrapperClient@@UEAAJPEAW4EXTENDED_APO_FLAGS@@@Z
 *     ?GetInputChannelCount@CAPOWrapperClient@@UEAAJPEAI@Z
 *     ?GetLatency@CAPOWrapperClient@@UEAAJPEA_J@Z
 *     ?GetPreferredInputFormat@CAPOWrapperClient@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?GetPreferredOutputFormat@CAPOWrapperClient@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 *     ?GetRegistrationProperties@CAPOWrapperClient@@UEAAJPEAPEAUAPO_REG_PROPERTIES@@@Z
 *     ?Initialize@CStreamInstanceProxyImpl@@IEAAJ_J@Z
 *     ?InitializeAPOs@CAudioStream@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CBaseStreamGroupProxy@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@CVolumeStrip@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeSystemEffectsInterfaceOOP@CAPOWrapperClient@@UEAAJPEAUIMMDevice@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?IsInputFormatSupported@CAPOWrapperClient@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 *     ?IsOutputFormatSupported@CAPOWrapperClient@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 *     ?Reset@CAPOWrapperClient@@UEAAJXZ
 *     ?RuntimeClassInitialize@CAPOWrapperClient@@QEAAJPEBGW4APO_TYPE@@AEBU_GUID@@@Z
 *     ?RuntimeClassInitialize@CProcessSubmixProxy@@QEAAJPEBUProcessSubmixParams@@PEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIStreamGroupProxy@@K@Z
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KPEAUIAudioModeEffectsWatcher@@@Z
 *     ?StartStream@CProcessSubmixProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StartStream@CSharedStreamGroupProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StartStream@CStreamInstanceProxyImpl@@IEAAJXZ
 *     ?StopStream@CProcessSubmixProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StopStream@CSharedStreamGroupProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StopStream@CStreamInstanceProxyImpl@@IEAAJXZ
 *     __lambda_770646503f990d9548609e28c8400634_::operator()_::_1_::dtor$1
 *     __lambda_b5e86415d328fa3ae63027eda0978d04_::operator()_::_1_::dtor$0
 *     _CAPOWrapperClient::RuntimeClassInitialize_::_1_::dtor$1
 *     _CAudioStream::InitializeAPOs_::_1_::dtor$0
 *     _CBaseStreamGroupProxy::InitializeAPOs_::_1_::dtor$0
 *     _CProcessSubmixProxy::RuntimeClassInitialize_::_1_::dtor$2
 *     _CreateSaDevice_::_1_::dtor$21
 *     _CSharedStreamGroupProxy::RuntimeClassInitialize_::_1_::dtor$2
 *     _CStreamInstanceProxyImpl::DestroyStream_::_1_::dtor$0
 *     _CStreamInstanceProxyImpl::StopStream_::_1_::dtor$0
 *     _lambda_770646503f990d9548609e28c8400634_::operator()
 *     _lambda_b5e86415d328fa3ae63027eda0978d04_::operator()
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
  GUID ActivityId_8; // [rsp+78h] [rbp-90h] BYREF
  char v5[272]; // [rsp+88h] [rbp-80h] BYREF

  StringCchPrintfExA(*((char **)this + 27), *((_QWORD *)this + 28), 0LL, 0LL, 0, "-Stop");
  QueryPerformanceCounter((LARGE_INTEGER *)this + 1);
  v2 = 0.0;
  if ( *((_QWORD *)this + 2) )
  {
    v2 = (double)(*((_DWORD *)this + 2) - *(_DWORD *)this) / (double)(int)*((_QWORD *)this + 2);
  }
  ActivityId_8 = 0LL;
  EtwEventActivityIdControl(1u, &ActivityId_8);
  memset_0(v5, 0, 0x104uLL);
  StringCchPrintfA(
    v5,
    260LL,
    "{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    ActivityId_8.Data1,
    ActivityId_8.Data2,
    ActivityId_8.Data3,
    ActivityId_8.Data4[0],
    ActivityId_8.Data4[1],
    ActivityId_8.Data4[2],
    ActivityId_8.Data4[3],
    ActivityId_8.Data4[4],
    ActivityId_8.Data4[5],
    ActivityId_8.Data4[6],
    ActivityId_8.Data4[7]);
  CurrentThreadId = GetCurrentThreadId();
  UpdateAudioActivityPerfTracker(
    (CPerfTracker *)((char *)this + 88),
    CurrentThreadId,
    v5,
    (const char *)this + 24,
    (char *)this + 88,
    v2);
}
