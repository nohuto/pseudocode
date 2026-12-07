/*
 * XREFs of ?CanBuildProcessingModesOnRawConnector@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@@Z
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?InitializeStreamAndModeDescriptors@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4SYSTEM_AUDIO_STREAM_TYPE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@44KPEBUtWAVEFORMATEX@@5_J6PEBGPEBU5@88PEBUSPATIAL_STREAM_PROPERTIES@@6_N_N_N66W4_BridgeStreamProperties@@6KPEAPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@AEAV?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?GetSupportedProcessingModes@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@W4SED_ENHANCEMENTSENABLESTATE@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPack::CanBuildProcessingModesOnRawConnector(__int64 i, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v4; // r12d
  unsigned __int64 v5; // r15
  __int64 v6; // rbx
  void *v7; // r14
  unsigned int v8; // r13d
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  BOOL v14; // r8d
  int v16; // eax
  __int64 v17; // r12
  __int64 v18; // rax
  int j; // ecx
  __int64 v20; // rdx
  void *v21; // [rsp+20h] [rbp-20h] BYREF
  int v22; // [rsp+28h] [rbp-18h]
  int v23; // [rsp+2Ch] [rbp-14h]
  GUID v24; // [rsp+30h] [rbp-10h]
  int v25; // [rsp+88h] [rbp+48h]
  int v26; // [rsp+90h] [rbp+50h]
  __int64 v27; // [rsp+98h] [rbp+58h]

  v26 = (int)a3;
  v4 = (int)a3;
  v5 = (int)a2;
  v6 = i;
  v7 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v23 = 0;
  v8 = 0;
  v24 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  if ( (_DWORD)a2
    || (i = *(_QWORD *)(i + 1584), *(_BYTE *)(i + 8235))
    || CEndpointCharacteristics::AreEnhancementsEnabled((CEndpointCharacteristics *)i)
    || v4 == 1 )
  {
    if ( v5 >= *(_QWORD *)(v6 + 1440) )
    {
      goto LABEL_51;
    }
    v9 = 96 * v5;
    SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(96 * v5 + *(_QWORD *)(v6 + 1448)));
    if ( v5 >= *(_QWORD *)(v6 + 1456) )
    {
      goto LABEL_51;
    }
    SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v9 + *(_QWORD *)(v6 + 1464)));
    if ( v5 >= *(_QWORD *)(v6 + 1472) )
    {
      goto LABEL_51;
    }
    SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v9 + *(_QWORD *)(v6 + 1480)));
    if ( v5 >= *(_QWORD *)(v6 + 1712) )
    {
      goto LABEL_51;
    }
    v10 = *(_QWORD *)(v6 + 1720) + 16 * v5;
  }
  else
  {
    v10 = v6 + 2000;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (int)i >= *(_DWORD *)(v10 + 8) )
    {
      goto LABEL_22;
    }
    a2 = *(_QWORD *)v10 + 16LL * (int)i;
    v11 = *(_QWORD *)a2 - *(_QWORD *)&v24.Data1;
    if ( *(_QWORD *)a2 == *(_QWORD *)&v24.Data1 )
    {
      v11 = *(_QWORD *)(a2 + 8) - *(_QWORD *)v24.Data4;
    }
    if ( !v11 )
    {
      break;
    }
  }
  if ( (_DWORD)i != -1 )
  {
    if ( v5 < *(_QWORD *)(v6 + 1456) )
    {
      v12 = 96 * v5;
      v13 = (__int64 *)(96 * v5 + *(_QWORD *)(v6 + 1464));
      v14 = v4 == 1
         || CEndpointCharacteristics::AreEnhancementsEnabled(*(CEndpointCharacteristics **)(v6 + 1584))
         || (_DWORD)v5 == 3;
      SystemEffectDescriptor::GetSupportedProcessingModes(v13, &v21, v14);
      v16 = 0;
      v17 = 0LL;
      v7 = v21;
      for ( i = (__int64)v21; ; i = v27 + 16 )
      {
        v27 = i;
        a2 = v22;
        v25 = v16;
        if ( v17 >= v22 )
        {
          break;
        }
        if ( v17 < 0 || v16 >= v22 )
        {
          ATL::_AtlRaiseException(0xC000008C);
          __debugbreak();
        }
        v24 = *(GUID *)i;
        if ( (_DWORD)v5
          || (i = *(_QWORD *)(v6 + 1584), *(_BYTE *)(i + 8235))
          || CEndpointCharacteristics::AreEnhancementsEnabled((CEndpointCharacteristics *)i)
          || v26 == 1 )
        {
          if ( v5 >= *(_QWORD *)(v6 + 1440) )
          {
            goto LABEL_51;
          }
          SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *(_QWORD *)(v6 + 1448)));
          if ( v5 >= *(_QWORD *)(v6 + 1456) )
          {
            goto LABEL_51;
          }
          SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *(_QWORD *)(v6 + 1464)));
          if ( v5 >= *(_QWORD *)(v6 + 1472) )
          {
            goto LABEL_51;
          }
          SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v12 + *(_QWORD *)(v6 + 1480)));
          if ( v5 >= *(_QWORD *)(v6 + 1712) )
          {
            goto LABEL_51;
          }
          v18 = *(_QWORD *)(v6 + 1720) + 16 * v5;
        }
        else
        {
          v18 = v6 + 2000;
        }
        for ( j = 0; ; ++j )
        {
          if ( j >= *(_DWORD *)(v18 + 8) )
          {
            goto LABEL_21;
          }
          a3 = (_QWORD *)(*(_QWORD *)v18 + 16LL * j);
          v20 = *a3 - *(_QWORD *)&v24.Data1;
          if ( *a3 == *(_QWORD *)&v24.Data1 )
          {
            v20 = a3[1] - *(_QWORD *)v24.Data4;
          }
          if ( !v20 )
          {
            break;
          }
        }
        if ( j == -1 )
        {
LABEL_21:
          v8 = 1;
          goto LABEL_22;
        }
        v16 = v25 + 1;
        ++v17;
      }
      goto LABEL_22;
    }
LABEL_51:
    _o_terminate(i, a2, a3, a4);
    __debugbreak();
    JUMPOUT(0x180033624LL);
  }
LABEL_22:
  if ( v7 )
  {
    free(v7);
  }
  return v8;
}
