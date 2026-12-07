/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIAudioEndpointRT@@UIAudioOutputEndpointRT@@UIAudioEndpointControl@@UIAudioPumpDspObject@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioEndpoint@@UIAudioEndpointRT@@UIAudioOutputEndpointRT@@UIAudioEndpointControl@@UIAudioPumpDspObject@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioEndpointRT,IAudioOutputEndpointRT,IAudioEndpointControl,IAudioPumpDspObject>::CanCastTo(
        __int64 a1,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const struct _GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  const struct _GUID *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r9

  if ( InlineIsEqualGUID(a2, &GUID_dfd2005f_a6e5_4d39_a265_939ada9fbb4d) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_8fa906e4_c31c_4e31_932e_19a66385e9aa) )
  {
    v8 = v7 + 8;
LABEL_5:
    *v6 = v8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_c684b72a_6df4_4774_bdf9_76b77509b653) )
  {
    v8 = v11 + 16;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v10, &GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1) )
  {
    v8 = v12 + 24;
    goto LABEL_5;
  }
  return 2147500034LL;
}
