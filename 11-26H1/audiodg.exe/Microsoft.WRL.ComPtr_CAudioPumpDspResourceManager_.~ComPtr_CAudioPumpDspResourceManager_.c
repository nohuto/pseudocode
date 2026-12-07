/*
 * XREFs of ??1?$ComPtr@VCAudioPumpDspResourceManager@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CAudioPumpDspResourceManager_IAudioPumpDspResourceManager__tlgProvider_t_const___&__GUID_&__::_1_::dtor$2
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioPumpDspResourceManager@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAudioPumpDspResourceManager>::~ComPtr<CAudioPumpDspResourceManager>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioPumpDspResourceManager>::Release(
             result,
             a2);
  }
  return result;
}
