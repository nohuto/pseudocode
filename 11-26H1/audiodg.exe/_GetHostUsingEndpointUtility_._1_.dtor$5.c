/*
 * XREFs of _GetHostUsingEndpointUtility_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall GetHostUsingEndpointUtility_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)(a2 + 88));
}
