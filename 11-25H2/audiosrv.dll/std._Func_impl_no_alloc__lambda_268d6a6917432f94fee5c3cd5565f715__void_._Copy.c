/*
 * XREFs of std::_Func_impl_no_alloc__lambda_268d6a6917432f94fee5c3cd5565f715__void_::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_268d6a6917432f94fee5c3cd5565f715__void_::_Copy(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180177108;
  wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
    (struct _GUID *)(a2 + 8),
    *(_QWORD *)(a1 + 8));
  result = a2;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  return result;
}
