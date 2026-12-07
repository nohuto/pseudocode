/*
 * XREFs of ?TranslateDeviceConnectorModeToStreamingConnectorMode@EffectPack@@QEAA?AU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U2@@Z
 * Callers:
 *     ?AcquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KPEA_K@Z
 *     ?CopyCapabilitiesFromEndpoint@EffectPack@@AEAAJXZ
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?QueryAvailabilitySaDeviceResource@CConstraintModelResourceManager@@UEAAHPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@K@Z
 *     ?RefreshDefaultConnectorFormats@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     _lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()
 * Callees:
 *     ??A?$span@VCAudioSignalProcessingModeMap@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeMap@@_K@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 */

struct _GUID *__fastcall EffectPack::TranslateDeviceConnectorModeToStreamingConnectorMode(
        EffectPack *this,
        struct _GUID *__return_ptr retstr,
        __int64 a3,
        struct _GUID *a4)
{
  unsigned __int64 *v5; // r11
  unsigned __int64 v6; // r9
  __int64 v8; // r10
  __int64 v9; // r8
  int i; // eax
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  GUID v13; // xmm0
  struct _GUID *result; // rax
  __int64 v15; // r8
  int j; // eax
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  GUID v19; // [rsp+20h] [rbp-18h]

  v5 = (unsigned __int64 *)((char *)this + 1888);
  v6 = (int)a3;
  if ( (unsigned __int64)(int)a3 >= *((_QWORD *)this + 236) )
  {
    _o_terminate(this, retstr, a3, (int)a3);
    __debugbreak();
    JUMPOUT(0x180054AA7LL);
  }
  v8 = *((_QWORD *)this + 237);
  v9 = 3LL * (int)a3;
  for ( i = 0; ; ++i )
  {
    if ( i >= *(_DWORD *)(v8 + 24 * v6 + 16) )
    {
      goto LABEL_8;
    }
    v11 = (_QWORD *)(*(_QWORD *)(v8 + 24 * v6) + 16LL * i);
    v12 = *v11 - *(_QWORD *)&a4->Data1;
    if ( *v11 == *(_QWORD *)&a4->Data1 )
    {
      v12 = v11[1] - *(_QWORD *)a4->Data4;
    }
    if ( !v12 )
    {
      break;
    }
  }
  if ( i == -1 )
  {
LABEL_8:
    v13 = *a4;
    goto LABEL_9;
  }
  v15 = gsl::span<CAudioSignalProcessingModeMap,-1>::operator[](v5, v6, v9, v6);
  v19 = *a4;
  for ( j = 0; ; ++j )
  {
    if ( j >= *(_DWORD *)(v15 + 16) )
    {
      goto LABEL_20;
    }
    v17 = (_QWORD *)(*(_QWORD *)v15 + 16LL * j);
    v18 = *v17 - *(_QWORD *)&v19.Data1;
    if ( *v17 == *(_QWORD *)&v19.Data1 )
    {
      v18 = v17[1] - *(_QWORD *)v19.Data4;
    }
    if ( !v18 )
    {
      break;
    }
  }
  if ( j == -1 )
  {
LABEL_20:
    v13 = GUID_00000000_0000_0000_0000_000000000000;
    goto LABEL_9;
  }
  if ( j < 0 )
  {
    ATL::_AtlRaiseException(0xC000008C);
    __debugbreak();
  }
  v13 = *(GUID *)(*(_QWORD *)(v15 + 8) + 16LL * j);
LABEL_9:
  result = retstr;
  *retstr = v13;
  return result;
}
