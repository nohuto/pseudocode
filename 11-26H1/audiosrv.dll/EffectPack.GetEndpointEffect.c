/*
 * XREFs of ?GetEndpointEffect@EffectPack@@QEAAJHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?IsModeSupportedForStreaming@SystemEffectDescriptor@@QEAA_NU_GUID@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 */

__int64 __fastcall EffectPack::GetEndpointEffect(
        _RTL_CRITICAL_SECTION *this,
        __int64 a2,
        __int64 a3,
        struct ICompositeSystemEffect **a4,
        struct IAudioProcessingObject **a5,
        struct IAudioSystemEffects2 **a6)
{
  unsigned int v6; // ebx
  ULONG_PTR v9; // rdi
  __int64 v10; // r14
  _RTL_CRITICAL_SECTION_DEBUG *v11; // rcx
  int v12; // r14d
  __int64 v14; // rax
  GUID v15; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+C8h] [rbp+10h]
  unsigned int v17; // [rsp+D0h] [rbp+18h]

  v17 = a3;
  v16 = a2;
  v6 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v9 = (int)a3;
  if ( (PRTL_CRITICAL_SECTION_DEBUG)(int)a3 >= this[36].DebugInfo )
  {
    goto LABEL_19;
  }
  v10 = 2LL * (int)a3;
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 * 48 + *(_QWORD *)&this[36].LockCount));
  if ( (HANDLE)v9 >= this[36].OwningThread )
  {
    goto LABEL_19;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)((char *)this[36].LockSemaphore + v10 * 48));
  if ( v9 >= this[36].SpinCount )
  {
    goto LABEL_19;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)&this[37].DebugInfo[v10]);
  if ( (HANDLE)v9 >= this[40].OwningThread )
  {
    goto LABEL_19;
  }
  if ( !*((_DWORD *)this[40].LockSemaphore + v9) )
  {
    return v6;
  }
  if ( v16 )
  {
    v12 = v17;
LABEL_18:
    v14 = gsl::span<SystemEffectDescriptor,-1>::operator[]((_RTL_CRITICAL_SECTION *)((char *)this + 1472), v9);
    v15 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    return (unsigned int)EffectPack::GetInitializedSystemEffectInterface(
                           (__int64)this,
                           v14,
                           3,
                           1,
                           (__m128i *)&v15,
                           v16,
                           0,
                           v12,
                           (__int64 **)a4,
                           (__int64 *)a5,
                           (__int64 *)a6);
  }
  if ( v9 >= this[36].SpinCount )
  {
LABEL_19:
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180012418LL);
  }
  v11 = &this[37].DebugInfo[v10];
  v15 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  if ( SystemEffectDescriptor::IsModeSupportedForStreaming((__int64)v11, (__m128i *)&v15, 1) )
  {
    v12 = v17;
    if ( *(_DWORD *)(EffectPack::GetSupportedConnectorModesInternal(this, (_RTL_CRITICAL_SECTION *)v17, 0LL, 0LL) + 8) <= 1u )
    {
      goto LABEL_18;
    }
  }
  return v6;
}
