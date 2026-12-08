/*
 * XREFs of _lambda_79d83f236f2335f5412cfcc9ebf65d68_::_lambda_79d83f236f2335f5412cfcc9ebf65d68_
 * Callers:
 *     ?QueueCompleteInitialization@AtmosCheck@@AEAAJW4AtmosRegistration@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 */

__int64 __fastcall lambda_79d83f236f2335f5412cfcc9ebf65d68_::_lambda_79d83f236f2335f5412cfcc9ebf65d68_(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
    (struct _GUID *)a1,
    *a2);
  *(_DWORD *)(a1 + 8) = *a3;
  return a1;
}
