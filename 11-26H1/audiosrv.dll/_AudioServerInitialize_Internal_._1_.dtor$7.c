/*
 * XREFs of _AudioServerInitialize_Internal_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCVADServer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall AudioServerInitialize_Internal_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CVADServer,wil::err_returncode_policy>::~com_ptr_t<CVADServer,wil::err_returncode_policy>((volatile signed __int64 **)(a2 + 80));
}
