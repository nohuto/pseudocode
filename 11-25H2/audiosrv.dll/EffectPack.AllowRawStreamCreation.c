/*
 * XREFs of ?AllowRawStreamCreation@EffectPack@@QEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?DeriveAudioProcessingModeConfiguration@@YAJKHHPEAUEndpointCharacteristicsDescriptor@@W4SYSTEM_AUDIO_STREAM_TYPE@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIProcessSubmixProxy@@HHPEBUtWAVEFORMATEX@@PEAU_GUID@@6666@Z
 *     AudioServerIsRawStreamSupported
 * Callees:
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 */

char __fastcall EffectPack::AllowRawStreamCreation(EffectPack *this, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  int IsConnectorModeSupported; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  char v8; // r8
  GUID v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = (int)a2;
  v10 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  IsConnectorModeSupported = EffectPack::IsConnectorModeSupported(this, a2, 0LL, &v10);
  v8 = 0;
  if ( IsConnectorModeSupported )
  {
    if ( v2 >= *((_QWORD *)this + 219) )
    {
      _o_terminate(v6, v5, 0LL, v7);
      __debugbreak();
      JUMPOUT(0x1800662CALL);
    }
    return *(_DWORD *)(*((_QWORD *)this + 220) + 4 * v2) == 0;
  }
  return v8;
}
