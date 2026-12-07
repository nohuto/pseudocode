/*
 * XREFs of _lambda_bc7cf14f3793c9979d02e371feb26786_::_lambda_bc7cf14f3793c9979d02e371feb26786_
 * Callers:
 *     ?DeriveAndCacheMixFormatsForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?DetermineCurrentEffectPack@CEndpointCharacteristics@@QEAAJXZ
 *     ?RemoveEffectPack@CEndpointCharacteristics@@QEAAJU_GUID@@@Z
 *     ?RuntimeClassInitialize@CStreamInstanceProxy@@QEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@_JPEAUSystemAudioStream@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_bc7cf14f3793c9979d02e371feb26786_::_lambda_bc7cf14f3793c9979d02e371feb26786_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
