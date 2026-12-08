/*
 * XREFs of ?Context@Token@?$TokenManager@VCAudioPumpDspResourceManager@@@@UEAA?AV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAudioPumpDspResourceToken@@UIDeviceGraphBufferFactory@@UIDspAudioProcessingObjectFactory@@UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 **__fastcall TokenManager<CAudioPumpDspResourceManager>::Token::Context(__int64 a1, __int64 **a2)
{
  _DWORD *v3; // rdx
  __int64 *v4; // r9
  __int64 v5; // rax

  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v4;
    v5 = *v4;
    goto LABEL_5;
  }
  if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::CanCastTo(
              (__int64)v4,
              v3) >= 0 )
  {
    v5 = **a2;
LABEL_5:
    (*(void (**)(void))(v5 + 8))();
  }
  return a2;
}
