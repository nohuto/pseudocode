/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a33fee37fd41a1979fdf2ef6fa303fa8__void_::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_a33fee37fd41a1979fdf2ef6fa303fa8__void_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 result; // rax

  *a2 = off_1801749C8;
  a2[1] = *(_QWORD *)(a1 + 8);
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::com_ptr_t<CEndpointStore,wil::err_returncode_policy>(
    a2 + 2,
    (volatile int *)(a1 + 16));
  result = v3;
  *(_BYTE *)(v3 + 24) = *(_BYTE *)(v2 + 24);
  return result;
}
