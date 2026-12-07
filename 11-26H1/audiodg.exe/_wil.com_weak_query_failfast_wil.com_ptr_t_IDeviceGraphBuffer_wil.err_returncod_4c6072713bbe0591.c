/*
 * XREFs of _wil::com_weak_query_failfast_wil::com_ptr_t_IDeviceGraphBuffer_wil::err_returncode_policy__&__::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall wil::com_weak_query_failfast_wil::com_ptr_t_IDeviceGraphBuffer_wil::err_returncode_policy_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(*(__int64 **)(a2 + 64));
  }
  return result;
}
