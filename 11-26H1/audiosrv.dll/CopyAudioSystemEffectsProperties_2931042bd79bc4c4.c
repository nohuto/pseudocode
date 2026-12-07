/*
 * XREFs of ?CopyAudioSystemEffectsProperties@@YAJPEAUIAudioSystemEffectsPropertyStore@@0@Z
 * Callers:
 *     ?CreateEffectPackContexts@CEndpointCharacteristics@@AEAAJPEAVEffectPack@@@Z
 * Callees:
 *     ?CopyAudioSystemEffectsProperties@@YAJPEAUIAudioSystemEffectsPropertyStore@@0W4__MIDL___MIDL_itf_mmdeviceapi_0000_0008_0002@@@Z
 *     ?CopyContextProperties@@YAJPEAUIAudioSystemEffectsPropertyStore@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CopyAudioSystemEffectsProperties(
        struct IAudioSystemEffectsPropertyStore *a1,
        struct IAudioSystemEffectsPropertyStore *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CopyAudioSystemEffectsProperties((__int64)a1, (__int64 *)a2, 0);
  if ( v4 < 0 )
  {
    v5 = 719LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CopyAudioSystemEffectsProperties((__int64)a1, (__int64 *)a2, 1);
  if ( v4 < 0 )
  {
    v5 = 720LL;
    goto LABEL_3;
  }
  v4 = CopyAudioSystemEffectsProperties((__int64)a1, (__int64 *)a2, 2);
  if ( v4 < 0 )
  {
    v5 = 721LL;
    goto LABEL_3;
  }
  v4 = CopyContextProperties(a1, a2);
  if ( v4 < 0 )
  {
    v5 = 722LL;
    goto LABEL_3;
  }
  return 0LL;
}
