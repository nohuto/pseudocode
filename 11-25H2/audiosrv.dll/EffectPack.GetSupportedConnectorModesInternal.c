/*
 * XREFs of ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetConnectorProcessingModeCount@EffectPack@@QEAAIW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?GetDefaultConnectorProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetDeviceFormat@EffectPack@@QEAAJ_N0W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?GetExclusiveModeProcessingModeConfiguration@EffectPack@@QEAAXW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAU_GUID@@11@Z
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 *     ?HardwareLoopbackEnabled@EffectPack@@QEAAHXZ
 *     _lambda_21bb52552dca50bd40a51d823a555e21_::operator()
 * Callees:
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall EffectPack::GetSupportedConnectorModesInternal(_QWORD *a1, int a2, int a3, int a4)
{
  unsigned __int64 v4; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  BOOL v10; // r14d
  __int64 v11; // rsi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  if ( a2 )
  {
    goto LABEL_8;
  }
  v8 = a1[198];
  if ( *(_BYTE *)(v8 + 8235) )
  {
    goto LABEL_8;
  }
  v9 = *(_QWORD *)(v8 + 80);
  v10 = 1;
  if ( !v9 )
  {
    goto LABEL_8;
  }
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
         v9,
         &PKEY_AudioEndpoint_Disable_SysFx,
         &pvar) >= 0
    && pvar.vt == 19 )
  {
    v10 = pvar.lVal == 0;
  }
  PropVariantClear(&pvar);
  if ( v10 || a3 == 1 )
  {
LABEL_8:
    if ( !a4 )
    {
      if ( v4 >= a1[180] )
      {
        goto LABEL_17;
      }
      v11 = 96 * v4;
      SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(96 * v4 + a1[181]));
      if ( v4 >= a1[182] )
      {
        goto LABEL_17;
      }
      SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v11 + a1[183]));
      if ( v4 >= a1[184] )
      {
        goto LABEL_17;
      }
      SystemEffectDescriptor::ResolveAllOverridingChains((SystemEffectDescriptor *)(v11 + a1[185]));
    }
    if ( v4 < a1[214] )
    {
      return a1[215] + 16 * v4;
    }
LABEL_17:
    _o_terminate();
    __debugbreak();
    JUMPOUT(0x1800323A2LL);
  }
  return (__int64)(a1 + 250);
}
