/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAudioPumpDspResourceToken@@UIDeviceGraphBufferFactory@@UIDspAudioProcessingObjectFactory@@UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?Context@Token@?$TokenManager@VCAudioPumpDspResourceManager@@@@UEAA?AV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetService@CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioPumpDspResourceToken@@UIDeviceGraphBufferFactory@@UIDspAudioProcessingObjectFactory@@UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v11; // r9
  _DWORD *v12; // r10

  if ( InlineIsEqualGUID(a2, &GUID_01627553_b4d6_4355_aa15_94838dfe3b14, a3, a1) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_efda7688_8712_4632_a708_80997d72e7d2) )
  {
    v9 = v8 + 8;
LABEL_5:
    *v7 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v6, &GUID_e4cddf7d_6c38_4727_bd29_a2b0ab3f2605) )
  {
    v9 = v11 + 16;
    goto LABEL_5;
  }
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::CanCastTo(
           v11 + 24,
           v12,
           (__int64)v7);
}
