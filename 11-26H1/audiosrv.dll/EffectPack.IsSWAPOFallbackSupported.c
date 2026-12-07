/*
 * XREFs of ?IsSWAPOFallbackSupported@EffectPack@@QEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?UseSupportedConnectorMode@@YAJPEAUEndpointCharacteristicsDescriptor@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@HAEA_N@Z
 * Callees:
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 */

char __fastcall EffectPack::IsSWAPOFallbackSupported(EffectPack *this, unsigned int a2, __int64 a3, __int64 a4)
{
  char v6; // bl
  GUID v8; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0;
  if ( *(int *)(gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                  (unsigned __int64 *)(*((_QWORD *)this + 196) + 2040LL),
                  (int)a2,
                  a3,
                  a4)
              + 8) > 0 )
  {
    v8 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
    return (unsigned int)EffectPack::IsConnectorModeSupported(this, a2, 0LL, &v8) != 0;
  }
  return v6;
}
