/*
 * XREFs of ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callers:
 *     ??$MakeAndInitialize@VVirtualAudioSessionInfo@@V1@AEAPEAUIAudioProcess@@AEAPEBG_N_NW4_AudioSessionState@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualAudioSessionInfo@@AEAPEAUIAudioProcess@@AEAPEBG$$QEA_N3$$QEAW4_AudioSessionState@@@Z
 *     ?AddAuxiliaryInputStream@CSharedStreamGroupProxy@@UEAAJU_GUID@@_JPEAUIBridgeStreamInstanceProxy@@PEBG@Z
 *     ?DevQueryResultCallback@@YAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z
 *     ?FindAudioControllerInterface@CBtAudioResourceManager@@AEAAJPEAVCEndpointCharacteristics@@@Z
 *     ?GetActiveRenderEndpointWithFallbackToDefault@@YAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEAPEAGPEA_N@Z
 *     ?GetAppSubmixClientContextHelper@CProcessSubmixManager@@AEAAJKW4ProcessSubmixCapture@@PEBGPEAUIAudioProcess@@PEAPEAVCAppSubmixClient@@@Z
 *     ?GetConnectorSignalProcessingModes@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@1PEAKPEAPEAU_GUID@@@Z
 *     ?GetCurrentLoopbackEndpointIdInternal@@YAJPEAGPEAPEAGPEA_N@Z
 *     ?GetDeviceId@CKsNotificationsMonitor@@QEAAJPEAPEAG@Z
 *     ?GetEffectPackDevNodeId@@YAJU_GUID@@PEAPEAG@Z
 *     ?GetKsMidiDeviceInfo@@YAJPEBGPEAPEAGPEAI@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?RuntimeClassInitialize@AudioEffectsWatcher@@QEAAJPEBGKHW4DiscoverySettings@@@Z
 *     ?RuntimeClassInitialize@AudioModeEffectsWatcher@@QEAAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@@Z
 *     ?RuntimeClassInitialize@CAudioSessionStore@@QEAAJPEAUIAudioSessionInfo@@@Z
 *     ?RuntimeClassInitialize@CAudioStream@@QEAAJPEAUIAudioProcess@@_NKPEAUVadServerSettings@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEBUtWAVEFORMATEX@@PEBG@Z
 *     ?RuntimeClassInitialize@CBaseStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?RuntimeClassInitialize@CMMNotificationDelegator@AudioEffectsWatcher@@QEAAJPEBGPEAX@Z
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 *     ?RuntimeClassInitialize@CVirtualAudioStream@@QEAAJPEAUIAudioProcess@@KPEBGW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 *     ?SetCaptureEndpoint@CBtAudioResourceManagerBase@@UEAAJPEAVCEndpointCharacteristics@@@Z
 *     ?SetRenderEndpoint@CBtAudioResourceManagerBase@@UEAAJPEAVCEndpointCharacteristics@@@Z
 *     ?UpdatePMPAecReferenceEndpointId@CAudioStream@@AEAAJPEBG@Z
 * Callees:
 *     memset_0
 */

__int64 __fastcall _AllocString<CTCoAllocPolicy>(__int64 a1, __int64 a2, const wchar_t *a3, IMMDevice *a4)
{
  unsigned __int64 v4; // rdi
  const wchar_t *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned int v8; // ebx
  struct IMMDeviceVtbl *v10; // rax
  struct IMMDeviceVtbl *v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  signed __int64 v14; // r14
  __int64 v15; // r8
  struct IMMDeviceVtbl *v16; // r9
  __int16 v17; // ax
  struct IMMDeviceVtbl *v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // rsi

  v4 = -1LL;
  v6 = a3;
  do
  {
    ++v4;
  }
  while ( a3[v4] );
  v7 = v4 + 1;
  a4->lpVtbl = 0LL;
  if ( v4 + 1 >= v4 && is_mul_ok(v7, 2uLL) )
  {
    v10 = (struct IMMDeviceVtbl *)CoTaskMemAlloc(2 * v7);
    a4->lpVtbl = v10;
    v11 = v10;
    if ( v10 )
    {
      if ( v7 > 0x7FFFFFFF )
      {
        LOWORD(v10->QueryInterface) = 0;
        return 0;
      }
      else if ( v4 >= 0x7FFFFFFF )
      {
        v8 = 0;
        if ( v4 != -1LL )
        {
          LOWORD(v10->QueryInterface) = 0;
        }
      }
      else
      {
        if ( !v6 )
        {
          v6 = &LocaleName;
          v4 = 0LL;
        }
        v8 = 0;
        if ( v7 )
        {
          v12 = v4 - v7;
          v13 = v7;
          v14 = (char *)v6 - (char *)v10;
          v15 = 0LL;
          v16 = v10;
          do
          {
            if ( !(v12 + v13) )
            {
              break;
            }
            v17 = *(_WORD *)((char *)&v11->QueryInterface + v14);
            if ( !v17 )
            {
              break;
            }
            LOWORD(v11->QueryInterface) = v17;
            ++v15;
            v11 = (struct IMMDeviceVtbl *)((char *)v11 + 2);
            --v13;
          }
          while ( v13 );
          v18 = (struct IMMDeviceVtbl *)((char *)v11 - 2);
          if ( v13 )
          {
            v18 = v11;
          }
          LOWORD(v18->QueryInterface) = 0;
          v19 = v15 - 1;
          if ( v13 )
          {
            v19 = v15;
          }
          v20 = v7 - v19;
          if ( v13 && v20 > 1 && 2 * v20 > 2 )
          {
            memset_0((char *)&v16->QueryInterface + 2 * v19 + 2, 0, 2 * v20 - 2);
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v8;
}
