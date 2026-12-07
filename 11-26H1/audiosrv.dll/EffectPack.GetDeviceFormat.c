/*
 * XREFs of ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?GetConnectorFormatForProcessingMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 *     ?RefreshDeviceFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?RuntimeClassInitialize@CEndpointCharacteristics@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBU_tlgProvider_t@@PEAUIEndpointResourceManagerProvider@@@Z
 *     _lambda_0f4865090db26684d9cd8e0e8f9c3180_::operator()
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___
 */

__int64 __fastcall EffectPack::GetDeviceFormat(
        _RTL_CRITICAL_SECTION *this,
        char a2,
        unsigned __int8 a3,
        int a4,
        struct tWAVEFORMATEX **a5)
{
  __int64 SupportedConnectorModesInternal; // rcx
  __int64 v10; // rcx
  GUID v11; // xmm0
  CEndpointCharacteristics *LockSemaphore; // rcx
  __int64 v14; // rcx
  __m256i v15; // [rsp+30h] [rbp-48h]
  __m256i v16; // [rsp+50h] [rbp-28h] BYREF

  SupportedConnectorModesInternal = EffectPack::GetSupportedConnectorModesInternal(
                                      this,
                                      (_RTL_CRITICAL_SECTION *)(a4 & (unsigned int)-(((a4 - 2) & 0xFFFFFFFD) != 0)),
                                      0LL,
                                      1LL);
  if ( *(_DWORD *)(SupportedConnectorModesInternal + 8) )
  {
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                         SupportedConnectorModesInternal,
                         &GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3) == -1 )
    {
      if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                           v10,
                           &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
      {
        v11 = *(GUID *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](v14, 0);
      }
      else
      {
        v11 = GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf;
      }
    }
    else
    {
      v11 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    }
  }
  else
  {
    v11 = GUID_00000000_0000_0000_0000_000000000000;
  }
  LockSemaphore = (CEndpointCharacteristics *)this[39].LockSemaphore;
  *(GUID *)((char *)&v15.m256i_u64[1] + 4) = v11;
  v15.m256i_i64[0] = (__int64)this;
  v15.m256i_i32[2] = a4;
  v16 = v15;
  return CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02___(
           LockSemaphore,
           a2,
           a3,
           a4,
           (__int64)&v16,
           a5);
}
