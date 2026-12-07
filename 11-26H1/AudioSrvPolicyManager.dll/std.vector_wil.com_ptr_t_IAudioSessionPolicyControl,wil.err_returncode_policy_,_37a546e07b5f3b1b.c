/*
 * XREFs of ??1?$vector@V?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CProcess::ForEachSession_IAudioSessionPolicyControl__::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@V?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
__int64 __fastcall std::vector<wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>>(
        __int64 a1)
{
  return std::vector<wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>>::_Tidy(a1);
}
