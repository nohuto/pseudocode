/*
 * XREFs of ??1?$ComPtr@VCDspDeviceGraphBuffer@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDspDeviceGraphBuffer_IDeviceGraphBuffer__tlgProvider_t_const___&_IAudioDgDriver___&_IDspAudioEngine___&_unsigned_int_&_unsigned_int_const_&_unsigned_int_const_&_enum___MIDL___MIDL_itf_audioenginecore_0000_0000_0003_const_&__::_1_::dtor$1
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCDspObjectBase@@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDspDeviceGraphBuffer>::~ComPtr<CDspDeviceGraphBuffer>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CDspObjectBase,IDeviceGraphBuffer>::Release(
             result,
             a2);
  }
  return result;
}
