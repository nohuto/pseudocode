/*
 * XREFs of ?GetModeEffect@EffectPack@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?CanProcessingModeBeParameterized@EffectPack@@QEAA_NU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveMixFormatFromDevicePipeFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@3@Z
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetSystemEffect@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U_GUID@@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 *     ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J66PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 *     ?IsOffloadConnectorFormatSupportedForMixFormat@@YAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@3@Z
 *     ?PopulateControllableEffects@AudioModeEffectsWatcher@@AEAAJPEAUEndpointCharacteristicsDescriptor@@@Z
 * Callees:
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?IsAPOModeSupported@EffectPack@@QEAAHW4FXEnablementConsideration@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 */

__int64 __fastcall EffectPack::GetModeEffect(
        unsigned __int64 this,
        __m128i *a2,
        __int64 SupportedConnectorModesInternal,
        __int64 a4,
        struct ICompositeSystemEffect **a5,
        struct IAudioProcessingObject **a6,
        struct IAudioSystemEffects2 **a7)
{
  unsigned int v7; // ebx
  ULONG_PTR v8; // r13
  _RTL_CRITICAL_SECTION *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __m128i v14; // [rsp+60h] [rbp-48h] BYREF
  __m128i *v15; // [rsp+B8h] [rbp+10h]
  unsigned int v16; // [rsp+C0h] [rbp+18h]

  v16 = SupportedConnectorModesInternal;
  v15 = a2;
  v7 = 0;
  v8 = (int)a4;
  v9 = (_RTL_CRITICAL_SECTION *)this;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( (unsigned __int64)(int)a4 >= *(_QWORD *)(this + 1440) )
  {
    goto LABEL_26;
  }
  v10 = 96LL * (int)a4;
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v10 + *(_QWORD *)(this + 1448)));
  if ( (HANDLE)v8 >= v9[36].OwningThread )
  {
    goto LABEL_26;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)((char *)v9[36].LockSemaphore + v10));
  if ( v8 >= v9[36].SpinCount )
  {
    goto LABEL_26;
  }
  SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)&v9[37].DebugInfo[(unsigned __int64)v10
                                                                                               / 0x30]);
  if ( (HANDLE)v8 >= v9[40].OwningThread )
  {
    goto LABEL_26;
  }
  if ( *((_DWORD *)v9[40].LockSemaphore + v8) )
  {
    if ( v16 || (v14 = *v15, (unsigned int)EffectPack::IsAPOModeSupported(v9, 0LL, &v14, (unsigned int)v8)) )
    {
      v14 = *v15;
      SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(
                                          v9,
                                          (_RTL_CRITICAL_SECTION *)(unsigned int)v8,
                                          0LL,
                                          0LL);
      this = 0LL;
      a4 = 1LL;
      while ( (int)this < *(_DWORD *)(SupportedConnectorModesInternal + 8) )
      {
        a2 = (__m128i *)(*(_QWORD *)SupportedConnectorModesInternal + 16LL * (int)this);
        v11 = a2->m128i_i64[0] - v14.m128i_i64[0];
        if ( a2->m128i_i64[0] == v14.m128i_i64[0] )
        {
          v11 = a2->m128i_i64[1] - v14.m128i_i64[1];
        }
        if ( !v11 )
        {
          if ( (_DWORD)this != -1 )
          {
            goto LABEL_20;
          }
          break;
        }
        this = (unsigned int)(this + 1);
      }
      a4 = 0LL;
LABEL_20:
      if ( (HANDLE)v8 < v9[36].OwningThread )
      {
        v12 = (__int64)v9[36].LockSemaphore + v10;
        v14 = *v15;
        return (unsigned int)EffectPack::GetInitializedSystemEffectInterface(
                               (__int64)v9,
                               v12,
                               2,
                               a4,
                               &v14,
                               v16,
                               0,
                               v8,
                               (__int64 **)a5,
                               (__int64 *)a6,
                               (__int64 *)a7);
      }
LABEL_26:
      _o_terminate(this, a2, SupportedConnectorModesInternal, a4);
      __debugbreak();
      JUMPOUT(0x180010A46LL);
    }
  }
  return v7;
}
