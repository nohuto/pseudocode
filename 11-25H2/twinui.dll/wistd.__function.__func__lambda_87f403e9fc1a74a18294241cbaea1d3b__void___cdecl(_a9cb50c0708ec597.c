/*
 * XREFs of wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_::___func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void **__fastcall wistd::__function::__func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__::___func__lambda_87f403e9fc1a74a18294241cbaea1d3b__void___cdecl_void__(
        _QWORD *a1)
{
  __int64 v2; // rcx
  void **result; // rax

  v2 = a1[2];
  if ( v2 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  result = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::`vftable';
  *a1 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase::`vftable';
  return result;
}
