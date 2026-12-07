/*
 * XREFs of _CProcess::ForEachSession_IAudioSessionPolicyControl__::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall CProcess::ForEachSession_IAudioSessionPolicyControl__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::vector<wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>>(a2 + 40);
}
