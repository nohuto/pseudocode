/*
 * XREFs of _CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((_EVENT_DATA_DESCRIPTOR *)(a2 + 136));
}
