/*
 * XREFs of ?GetGfx@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 * Callers:
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAPEAUIAudioDeviceGraph@@@Z
 *     ?DeriveDevicePipeFormatFromConnectorFormat@EffectPack@@QEAAJU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAUIAudioMediaType@@PEAPEAU4@@Z
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@EffectPack@@QEAAJPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?AreEnhancementsEnabled@CEndpointCharacteristics@@QEAAHXZ
 *     ?EndpointConnectorSupportsProcessingModes@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetInitializedSystemEffectInterface@EffectPack@@QEAAJPEAVSystemEffectDescriptor@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@W4SystemEffectPosition@@U_GUID@@HHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUICompositeSystemEffect@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioSystemEffects2@@@Z
 */

__int64 __fastcall EffectPack::GetGfx(
        EffectPack *this,
        unsigned int a2,
        struct ICompositeSystemEffect **a3,
        struct IAudioProcessingObject **a4)
{
  unsigned __int64 v4; // rbx
  GUID v8; // xmm0
  __int64 v9; // rax
  GUID v11; // [rsp+60h] [rbp-18h] BYREF

  v4 = (int)a2;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a2 == 3 || (unsigned int)EffectPack::EndpointConnectorSupportsProcessingModes(this, a2, (__int64)a3, (__int64)a4) )
  {
    return 0LL;
  }
  if ( CEndpointCharacteristics::AreEnhancementsEnabled(*((CEndpointCharacteristics **)this + 198)) )
  {
    v8 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  }
  else
  {
    v8 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
  }
  v11 = v8;
  v9 = gsl::span<SystemEffectDescriptor,-1>::operator[]((_RTL_CRITICAL_SECTION *)((char *)this + 1456), v4);
  return EffectPack::GetInitializedSystemEffectInterface(
           (__int64)this,
           v9,
           2,
           1,
           (__m128i *)&v11,
           0,
           0,
           v4,
           (__int64 **)a3,
           (__int64 *)a4,
           0LL);
}
