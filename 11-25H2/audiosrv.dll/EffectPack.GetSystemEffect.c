/*
 * XREFs of ?GetSystemEffect@EffectPack@@QEAAJW4APO_TYPE@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?ReloadApos@AudioEffectsWatcher@@AEAAJXZ
 * Callees:
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetStreamEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 */

__int64 __fastcall EffectPack::GetSystemEffect(
        EffectPack *a1,
        int a2,
        struct _GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        struct IAudioSystemEffects2 **a8)
{
  struct _GUID v9; // [rsp+40h] [rbp-18h] BYREF

  switch ( a2 )
  {
    case 1:
      v9 = *a3;
      return EffectPack::GetStreamEffect((unsigned __int64)a1, &v9, (_QWORD *)1, 0LL, 0LL, 0LL, a8);
    case 2:
      v9 = *a3;
      return EffectPack::GetModeEffect((unsigned __int64)a1, &v9, (_QWORD *)1, 0LL, 0LL, 0LL, a8);
    case 3:
      return EffectPack::GetEndpointEffect(a1, 1LL, 0LL, 0LL, 0LL, a8);
    default:
      if ( a8 )
      {
        *a8 = 0LL;
      }
      return 2147942487LL;
  }
}
