/*
 * XREFs of ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J66PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPack::CanBuildProcessingModesOnRawConnector(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // edi
  unsigned __int64 v4; // r13
  GUID *v6; // rbx
  unsigned int v7; // r14d
  __int64 SupportedConnectorModesInternal; // r8
  __int64 v9; // r9
  __int64 i; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rax
  int *v13; // rbx
  BOOL v14; // r8d
  int v16; // edi
  __int64 v17; // rsi
  GUID *v18; // r12
  __int64 v19; // r8
  int j; // eax
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  GUID *v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+28h] [rbp-18h]
  GUID v25; // [rsp+30h] [rbp-10h]
  unsigned int v26; // [rsp+80h] [rbp+40h]

  v26 = a3;
  v3 = a3;
  v4 = (int)a2;
  v6 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v7 = 0;
  v25 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(
                                      (LPCRITICAL_SECTION)a1,
                                      (_RTL_CRITICAL_SECTION *)a2,
                                      a3,
                                      0LL);
  for ( i = 0LL; (int)i < *(_DWORD *)(SupportedConnectorModesInternal + 8); i = (unsigned int)(i + 1) )
  {
    v11 = (_QWORD *)(*(_QWORD *)SupportedConnectorModesInternal + 16LL * (int)i);
    v12 = *v11 - *(_QWORD *)&v25.Data1;
    if ( *v11 == *(_QWORD *)&v25.Data1 )
    {
      v12 = v11[1] - *(_QWORD *)v25.Data4;
    }
    if ( !v12 )
    {
      if ( (_DWORD)i != -1 )
      {
        if ( v4 >= *(_QWORD *)(a1 + 1456) )
        {
          _o_terminate(i, v11, SupportedConnectorModesInternal, v9);
          __debugbreak();
          JUMPOUT(0x18000FB81LL);
        }
        v13 = (int *)(*(_QWORD *)(a1 + 1464) + 96 * v4);
        v14 = v3 == 1
           || CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)(a1 + 1584))
           || (_DWORD)v4 == 3;
        SystemEffectDescriptor::GetSupportedProcessingModes(v13, (__int64)&v23, v14);
        v16 = 0;
        v17 = 0LL;
        v6 = v23;
        v18 = v23;
        while ( v16 < (int)v24 )
        {
          if ( v17 < 0 )
          {
            ATL::_AtlRaiseException(0xC000008C);
            __debugbreak();
          }
          v25 = *v18;
          v19 = EffectPack::GetSupportedConnectorModesInternal(
                  (LPCRITICAL_SECTION)a1,
                  (_RTL_CRITICAL_SECTION *)(unsigned int)v4,
                  v26,
                  0LL);
          for ( j = 0; ; ++j )
          {
            if ( j >= *(_DWORD *)(v19 + 8) )
            {
              goto LABEL_14;
            }
            v21 = (_QWORD *)(*(_QWORD *)v19 + 16LL * j);
            v22 = *v21 - *(_QWORD *)&v25.Data1;
            if ( *v21 == *(_QWORD *)&v25.Data1 )
            {
              v22 = v21[1] - *(_QWORD *)v25.Data4;
            }
            if ( !v22 )
            {
              break;
            }
          }
          if ( j == -1 )
          {
LABEL_14:
            v7 = 1;
            goto LABEL_15;
          }
          ++v16;
          ++v17;
          ++v18;
        }
      }
      break;
    }
  }
LABEL_15:
  if ( v6 )
  {
    free(v6);
  }
  return v7;
}
