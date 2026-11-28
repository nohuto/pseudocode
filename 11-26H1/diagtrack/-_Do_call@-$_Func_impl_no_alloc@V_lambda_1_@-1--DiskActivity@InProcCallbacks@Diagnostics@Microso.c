/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z@X$$V@std@@EEAAXXZ @ 0x18032D930
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall __Do_call____Func_impl_no_alloc_V_lambda_1___1__DiskActivity_InProcCallbacks_Diagnostics_Microsoft__QEAAXKKK_Z_X__V_std__EEAAXXZ(
        __int64 a1)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rcx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  v2 = (std::_Mutex_base *)(*(_QWORD *)(a1 + 8) + 312LL);
  std::_Mutex_base::lock(v2);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v3 + 392);
  if ( v4 )
    v4(*(_QWORD *)(v3 + 400), *(unsigned int *)(a1 + 16), *(unsigned int *)(a1 + 20), *(unsigned int *)(a1 + 24));
  return _Mtx_unlock(v2);
}
