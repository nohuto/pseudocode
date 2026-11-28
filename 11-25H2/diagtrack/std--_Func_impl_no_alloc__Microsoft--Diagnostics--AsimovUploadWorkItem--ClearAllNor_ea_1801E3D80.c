/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::AsimovUploadWorkItem::ClearAllNormalEvents_::_2_::_lambda_1__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801E3D80
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::AsimovUploadWorkItem::ClearAllNormalEvents_::_2_::_lambda_1__long_Microsoft::Diagnostics::Tenant___::_Do_call(
        __int64 a1,
        _QWORD **a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx

  v3 = (struct _Mtx_internal_imp_t *)(a2 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
  if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
    (*(void (__fastcall **)(_QWORD *))(*a2[8] + 40LL))(a2[8]);
  _Mtx_unlock(v3);
  return 0LL;
}
