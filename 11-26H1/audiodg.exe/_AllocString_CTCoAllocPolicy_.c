/*
 * XREFs of ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 * Callers:
 *     ?CreateBridgeStreamPipeInstanceToTargetApo@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 *     ?CreateFormatConverterPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?GetEffectPackDevNodeId@@YAJU_GUID@@PEAPEAG@Z
 *     ?Init@CSystemEffectWrapper@@AEAAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?Initialize@CAPOInstance@@QEAAJU_GUID@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@0PEBG@Z
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 *     ?InitLoggingInfo@CAudioPump@@UEAAJPEBU_tlgProvider_t@@U_GUID@@PEBG@Z
 *     ?TryGetApoDeviceId@@YAJAEBU_GUID@@PEBGPEAPEAG@Z
 * Callees:
 *     StringCopyWorkerW_0
 *     StringExHandleFillBehindNullW
 *     StringExValidateDestW
 *     StringExValidateSrcW
 */

__int64 __fastcall _AllocString<CTCoAllocPolicy>(size_t a1, __int64 a2, const wchar_t *a3, const wchar_t **a4)
{
  size_t v6; // rbx
  unsigned __int64 v7; // rsi
  const wchar_t *v8; // rax
  size_t v9; // r8
  DWORD v10; // r9d
  int v11; // ebp
  wchar_t *v12; // r14
  size_t v13; // r8
  DWORD v14; // r9d
  DWORD v15; // r8d
  unsigned __int64 v16; // rsi
  bool v17; // cf
  size_t pcchNewDestLength[7]; // [rsp+30h] [rbp-38h] BYREF
  size_t pcchToRead; // [rsp+70h] [rbp+8h] BYREF
  STRSAFE_PCNZWCH ppszSrc; // [rsp+88h] [rbp+20h] BYREF

  pcchToRead = a1;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a3[v6] );
  v7 = v6 + 1;
  *a4 = 0LL;
  if ( v6 + 1 >= v6 && (pcchToRead = 0LL, is_mul_ok(v7, 2uLL)) )
  {
    v8 = (const wchar_t *)CoTaskMemAlloc(2 * v7);
    *a4 = v8;
    v11 = -2147024882;
    v12 = (wchar_t *)v8;
    if ( v8 )
    {
      v11 = 0;
    }
    if ( v11 >= 0 )
    {
      pcchToRead = v6;
      ppszSrc = a3;
      if ( StringExValidateDestW(v8, v6 + 1, v9, v10) < 0 || StringExValidateSrcW(&ppszSrc, &pcchToRead, v13, v14) < 0 )
      {
        if ( v6 != -1LL )
        {
          *v12 = 0;
        }
      }
      else if ( v6 != -1LL )
      {
        pcchNewDestLength[0] = 0LL;
        if ( StringCopyWorkerW_0(v12, v6 + 1, pcchNewDestLength, ppszSrc, pcchToRead) >= 0 )
        {
          v17 = v7 == pcchNewDestLength[0];
          v16 = v7 - pcchNewDestLength[0];
          if ( !v17 && v16 != 1 )
          {
            StringExHandleFillBehindNullW(&v12[pcchNewDestLength[0]], 2 * v16, v15);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v11;
}
