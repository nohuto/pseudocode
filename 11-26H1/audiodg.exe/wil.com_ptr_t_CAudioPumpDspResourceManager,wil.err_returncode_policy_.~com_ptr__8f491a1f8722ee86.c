/*
 * XREFs of ??1?$com_ptr_t@VCAudioPumpDspResourceManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@UEAA@XZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAudioPumpDspResourceManager@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CAudioPumpDspResourceManager,wil::err_returncode_policy>::~com_ptr_t<CAudioPumpDspResourceManager,wil::err_returncode_policy>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IAudioPumpDspResourceManager>::Release(
             v2,
             a2);
  }
  return result;
}
