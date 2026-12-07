/*
 * XREFs of ??1?$com_ptr_t@VCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1Token@?$TokenManager@VCAudioPumpDspResourceManager@@@@UEAA@XZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@U?$ChainInterfaces@UIDspAudioProcessor@@UIAudioPumpDspObject@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext,wil::err_returncode_policy>::~com_ptr_t<CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext,wil::err_returncode_policy>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDspObjectBase,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(
             v2,
             a2);
  }
  return result;
}
