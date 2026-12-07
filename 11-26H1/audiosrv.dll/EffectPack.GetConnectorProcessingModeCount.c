/*
 * XREFs of ?GetConnectorProcessingModeCount@EffectPack@@QEAAIW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 */

__int64 __fastcall EffectPack::GetConnectorProcessingModeCount(_RTL_CRITICAL_SECTION *this, _RTL_CRITICAL_SECTION *a2)
{
  return *(unsigned int *)(EffectPack::GetSupportedConnectorModesInternal(this, a2, 0LL, 0LL) + 8);
}
