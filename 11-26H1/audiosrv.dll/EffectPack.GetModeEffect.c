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
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rdx
  __m128i v16; // [rsp+60h] [rbp-48h] BYREF
  __m128i *v17; // [rsp+B8h] [rbp+10h]
  unsigned int v18; // [rsp+C0h] [rbp+18h]

  v18 = SupportedConnectorModesInternal;
  v17 = a2;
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
    if ( v18 || (v16 = *v17, (unsigned int)EffectPack::IsAPOModeSupported(v9, 0LL, &v16, (unsigned int)v8)) )
    {
      v16 = *v17;
      v11 = EffectPack::GetSupportedConnectorModesInternal(v9, (_RTL_CRITICAL_SECTION *)(unsigned int)v8, 0LL, 0LL);
      this = 0LL;
      v12 = 1;
      while ( (int)this < *(_DWORD *)(v11 + 8) )
      {
        a2 = (__m128i *)(*(_QWORD *)v11 + 16LL * (int)this);
        v13 = a2->m128i_i64[0] - v16.m128i_i64[0];
        if ( a2->m128i_i64[0] == v16.m128i_i64[0] )
        {
          v13 = a2->m128i_i64[1] - v16.m128i_i64[1];
        }
        if ( !v13 )
        {
          if ( (_DWORD)this != -1 )
          {
            goto LABEL_20;
          }
          break;
        }
        this = (unsigned int)(this + 1);
      }
      v12 = 0;
LABEL_20:
      if ( (HANDLE)v8 < v9[36].OwningThread )
      {
        v14 = (__int64)v9[36].LockSemaphore + v10;
        v16 = *v17;
        return (unsigned int)EffectPack::GetInitializedSystemEffectInterface(
                               (__int64)v9,
                               v14,
                               2,
                               v12,
                               &v16,
                               v18,
                               0,
                               v8,
                               (__int64 **)a5,
                               (__int64 *)a6,
                               (__int64 *)a7);
      }
LABEL_26:
      _o_terminate(this, a2);
      __debugbreak();
      JUMPOUT(0x180010A46LL);
    }
  }
  return v7;
}
