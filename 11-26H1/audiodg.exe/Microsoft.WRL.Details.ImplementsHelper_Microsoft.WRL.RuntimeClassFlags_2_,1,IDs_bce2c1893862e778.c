/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAudioPumpDspResourceToken@@UIDeviceGraphBufferFactory@@UIDspAudioProcessingObjectFactory@@UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::CanCastTo(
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
  _DWORD *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r9

  if ( InlineIsEqualGUID(a2, &GUID_a78f50c5_1266_4660_b9e6_8ea61806b8a4, a3, a1) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_0ece6516_ae75_49e5_a3f8_90e8b1817222) )
  {
    v9 = v8 + 8;
LABEL_5:
    *v7 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v6, &GUID_fb47b325_f66e_450e_a0e7_97b2d760c42d) )
  {
    v9 = v12 + 16;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v11, &GUID_f0d99393_46ad_4999_9c0c_80e2253caef6) )
  {
    v9 = v13 + 24;
    goto LABEL_5;
  }
  return 2147500034LL;
}
