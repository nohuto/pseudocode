/*
 * XREFs of ??1?$ComPtr@VCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext_CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext_unsigned_short_const___const_&_CAudioPumpDspResourceManager___&__::_1_::dtor$1
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@U?$ChainInterfaces@UIDspAudioProcessor@@UIAudioPumpDspObject@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext>::~ComPtr<CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDspObjectBase,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(
             result,
             a2);
  }
  return result;
}
