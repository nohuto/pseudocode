/*
 * XREFs of _lambda_8758ae7f98e4e08b9091e4a99aebcd74_::operator()
 * Callers:
 *     std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISaDeviceProxy_________lambda_8758ae7f98e4e08b9091e4a99aebcd74___
 * Callees:
 *     ??4?$com_ptr_t@VResourceGroupInstance@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_8758ae7f98e4e08b9091e4a99aebcd74_::operator()(__int64 a1, __int64 *a2)
{
  __int64 *result; // rax
  __int64 v5; // rsi
  __int64 v6; // rbx
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF

  result = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 40LL))(*a2, v7);
  if ( *result == *(_QWORD *)a1 )
  {
    result = (__int64 *)result[1];
    if ( result == *(__int64 **)(a1 + 8) )
    {
      v5 = **(_QWORD **)(a1 + 16);
      if ( !v5 )
      {
        return wil::com_ptr_t<ResourceGroupInstance,wil::err_exception_policy>::operator=(*(__int64 **)(a1 + 16), a2);
      }
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 32LL))(*a2);
      result = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      if ( v6 < (__int64)result )
      {
        return wil::com_ptr_t<ResourceGroupInstance,wil::err_exception_policy>::operator=(*(__int64 **)(a1 + 16), a2);
      }
    }
  }
  return result;
}
