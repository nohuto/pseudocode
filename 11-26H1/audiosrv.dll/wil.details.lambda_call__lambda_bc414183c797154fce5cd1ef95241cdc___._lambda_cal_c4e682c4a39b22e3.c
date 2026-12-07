/*
 * XREFs of wil::details::lambda_call__lambda_bc414183c797154fce5cd1ef95241cdc___::_lambda_call__lambda_bc414183c797154fce5cd1ef95241cdc___
 * Callers:
 *     ?SetDeviceFormatAndSpatialSettings@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@_N@Z
 *     _EffectPack::SetDeviceFormatAndSpatialSettings_::_1_::dtor$7
 * Callees:
 *     _lambda_bc414183c797154fce5cd1ef95241cdc_::operator()
 */

__int64 __fastcall wil::details::lambda_call__lambda_bc414183c797154fce5cd1ef95241cdc___::_lambda_call__lambda_bc414183c797154fce5cd1ef95241cdc___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_bc414183c797154fce5cd1ef95241cdc_::operator()(a1);
  }
  return result;
}
