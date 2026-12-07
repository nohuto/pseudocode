/*
 * XREFs of ??0_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_@@QEAA@AEBQEAVAudioDeviceBroker@Internal@Devices@Media@Windows@@AEBQ812345@EAAJPEAUIAudioDeviceBrokerDevice@2345@PEAUIAudioDeviceBrokerChangedEventArgs@2345@@Z@Z
 * Callers:
 *     ?RegisterBrokerEvents@AudioDeviceModulesManager@Devices@Media@Windows@@AEAAJXZ
 *     ?RuntimeClassInitialize@AudioDeviceBroker@Internal@Devices@Media@Windows@@QEAAJPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_::_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_OWORD *)(a1 + 8) = *a3;
  return result;
}
