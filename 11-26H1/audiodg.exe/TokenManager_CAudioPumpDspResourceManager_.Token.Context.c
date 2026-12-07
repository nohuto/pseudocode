/*
 * XREFs of ?Context@Token@?$TokenManager@VCAudioPumpDspResourceManager@@@@UEAA?AV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAudioPumpDspResourceToken@@UIDeviceGraphBufferFactory@@UIDspAudioProcessingObjectFactory@@UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
 */

__int64 **__fastcall TokenManager<CAudioPumpDspResourceManager>::Token::Context(__int64 a1, __int64 **a2, __int64 a3)
{
  __int64 v4; // r9
  _DWORD *v5; // rdx
  __int64 *v6; // r9
  __int64 v7; // rax

  v4 = *(_QWORD *)(a1 + 40);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046, a3, v4) )
  {
    *a2 = v6;
    v7 = *v6;
    goto LABEL_5;
  }
  if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAudioPumpDspResourceToken,IDeviceGraphBufferFactory,IDspAudioProcessingObjectFactory,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::CanCastTo(
              (__int64)v6,
              v5,
              (__int64)a2) >= 0 )
  {
    v7 = **a2;
LABEL_5:
    (*(void (**)(void))(v7 + 8))();
  }
  return a2;
}
