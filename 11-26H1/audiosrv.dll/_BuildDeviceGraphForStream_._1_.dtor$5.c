/*
 * XREFs of _BuildDeviceGraphForStream_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$com_ptr_t@UIProcessSubmixProxy@@Uerr_returncode_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 */

__int64 *__fastcall BuildDeviceGraphForStream_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wil::com_ptr_t<IProcessSubmixProxy,wil::err_returncode_policy>>::~out_param_t<wil::com_ptr_t<IProcessSubmixProxy,wil::err_returncode_policy>>((__int64 **)(a2 + 112));
}
