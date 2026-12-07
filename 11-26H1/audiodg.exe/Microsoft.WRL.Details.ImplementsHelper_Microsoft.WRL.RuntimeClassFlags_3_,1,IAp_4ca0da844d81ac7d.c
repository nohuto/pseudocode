/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIApoAcousticEchoCancellation@@UIAudioAmbisonics@@UIAudioProcessingObjectPreferredFormatSupport@@UISystemEffectWrapper@@UIAudioProcessingObjectNotifications2@@UIAPOWrapperSrv@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIAudioProcessingObjectConfiguration@@UIAudioProcessingObjectRT@@UIAudioSystemEffects3@@UIApoAuxiliaryInputConfiguration@@UIApoAuxiliaryInputRT@@UIApoAcousticEchoCancellation@@UIAudioAmbisonics@@UIAudioProcessingObjectPreferredFormatSupport@@UISystemEffectWrapper@@UIAudioProcessingObjectNotifications2@@UIAPOWrapperSrv@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApoAcousticEchoCancellation,IAudioAmbisonics,IAudioProcessingObjectPreferredFormatSupport,ISystemEffectWrapper,IAudioProcessingObjectNotifications2,IAPOWrapperSrv>::CanCastTo(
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
  const struct _GUID *v12; // rcx
  __int64 v13; // r9
  const struct _GUID *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r9

  if ( InlineIsEqualGUID(a2, &GUID_25385759_3236_4101_a943_25693dfb5d2d) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_8ab91395_f920_4132_873f_7a40607f7901) )
  {
    v8 = v7 + 8;
LABEL_5:
    *v6 = v8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_51cbd3c4_f1f3_4d2f_a0e1_7e9c4dd0feb3) )
  {
    v8 = v11 + 16;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v10, &GUID_1c5c2642_7b14_48c8_94d0_f2a41d7ea9bc) )
  {
    v8 = v13 + 24;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v12, &GUID_ca2cfbde_a9d6_4eb0_bc95_c4d026b380f0) )
  {
    v8 = v15 + 32;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v14, &GUID_67309ffa_1e7c_48f2_b96f_9b25b183ba25) )
  {
    v8 = v16 + 40;
    goto LABEL_5;
  }
  return 2147500034LL;
}
