/*
 * XREFs of wistd::__function::__func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl(void)_::___func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void **__fastcall wistd::__function::__func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl_void__::___func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl_void__(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  result = &wistd::__function::__base<void (enum wil::RegistryChangeKind)>::`vftable';
  *a1 = &wistd::__function::__base<void (enum wil::RegistryChangeKind)>::`vftable';
  return result;
}
