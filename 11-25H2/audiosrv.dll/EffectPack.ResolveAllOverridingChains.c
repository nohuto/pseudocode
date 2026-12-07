/*
 * XREFs of ?ResolveAllOverridingChains@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callees:
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 */

void __fastcall EffectPack::ResolveAllOverridingChains(EffectPack *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  __int64 v6; // rsi

  v4 = (int)a2;
  if ( (unsigned __int64)(int)a2 >= *((_QWORD *)this + 180)
    || (v6 = 96LL * (int)a2,
        SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v6 + *((_QWORD *)this + 181))),
        v4 >= *((_QWORD *)this + 182))
    || (SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v6 + *((_QWORD *)this + 183))),
        v4 >= *((_QWORD *)this + 184)) )
  {
    _o_terminate(this, a2, a3, a4);
    __debugbreak();
    JUMPOUT(0x180034E29LL);
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v6 + *((_QWORD *)this + 185)));
}
