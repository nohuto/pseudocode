/*
 * XREFs of _lambda_58be061a777e3803beb2fa2cac2678e0_::__lambda_58be061a777e3803beb2fa2cac2678e0_
 * Callers:
 *     _CAudioResourceManager::DestroyStream_::_1_::dtor$8
 * Callees:
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall lambda_58be061a777e3803beb2fa2cac2678e0_::__lambda_58be061a777e3803beb2fa2cac2678e0_(__int64 a1)
{
  return wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)(a1 + 8));
}
