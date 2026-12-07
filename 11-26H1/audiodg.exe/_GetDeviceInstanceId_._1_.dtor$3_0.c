/*
 * XREFs of _GetDeviceInstanceId_::_1_::dtor$3_0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall GetDeviceInstanceId_::_1_::dtor_3_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)(a2 + 136));
}
