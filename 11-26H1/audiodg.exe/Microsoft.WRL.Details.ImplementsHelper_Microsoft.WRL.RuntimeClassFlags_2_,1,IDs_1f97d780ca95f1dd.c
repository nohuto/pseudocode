/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@UIDspAudioProcessingObject@@UIAudioProcessingObjectDspContextRegisters@@UIAudioProcessingObjectDspProcessingPassControl@@UISpatialAudioProcessBlockClient@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDspAudioProcessingObject,IAudioProcessingObjectDspContextRegisters,IAudioProcessingObjectDspProcessingPassControl,ISpatialAudioProcessBlockClient>::CanCastTo(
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

  if ( InlineIsEqualGUID(a2, &GUID_9872ca7b_4c4b_4710_a4dd_e468a7abab59, a3, a1) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_06f5ac3d_3e0f_46b7_b345_d9b75886fc55) )
  {
    v9 = v8 + 8;
LABEL_5:
    *v7 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v6, &GUID_0d5e86d0_660c_4158_a848_49ecb0b14f2d) )
  {
    v9 = v12 + 16;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v11, &GUID_35efb527_4df5_4b92_90b9_ec94b790fad3) )
  {
    v9 = v13 + 24;
    goto LABEL_5;
  }
  return 2147500034LL;
}
