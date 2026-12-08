/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAudioPumpDspResourceToken@@UIDeviceGraphBufferFactory@@UIDspAudioProcessingObjectFactory@@UIDspAudioEndpointFactory@@UIDspCrossProcessAudioEndpointFactory@@UIDspAudioProcessorFactory@@UIDspAudioPumpFactory@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioEndpointFactory,IDspCrossProcessAudioEndpointFactory,IDspAudioProcessorFactory,IDspAudioPumpFactory>::CanCastTo(
        __int64 a1,
        _DWORD *a2)
{
  struct _GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  struct _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  struct _GUID *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r9

  if ( InlineIsEqualGUID((struct _GUID *)a2, &GUID_a78f50c5_1266_4660_b9e6_8ea61806b8a4) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_0ece6516_ae75_49e5_a3f8_90e8b1817222) )
  {
    v8 = v7 + 8;
LABEL_5:
    *v6 = v8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_fb47b325_f66e_450e_a0e7_97b2d760c42d) )
  {
    v8 = v11 + 16;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v10, &GUID_f0d99393_46ad_4999_9c0c_80e2253caef6) )
  {
    v8 = v12 + 24;
    goto LABEL_5;
  }
  return 2147500034LL;
}
