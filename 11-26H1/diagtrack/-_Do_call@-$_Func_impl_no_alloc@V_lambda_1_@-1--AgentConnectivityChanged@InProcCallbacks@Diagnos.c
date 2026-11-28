/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@X$$V@std@@EEAAXXZ @ 0x18026F940
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall std::X$$V::Z::_Func_impl_no_alloc<`Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged'::`2'::_lambda_1_,AXW4TELLIB_AGENT_CONNECTIVITY_STATE * const,long,std::wstring_view>::_Do_call(
        __int64 a1)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rcx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rax

  v2 = (std::_Mutex_base *)(*(_QWORD *)(a1 + 8) + 504LL);
  std::_Mutex_base::lock(v2);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v3 + 584);
  if ( v4 )
    v4(*(_QWORD *)(v3 + 592), *(unsigned int *)(a1 + 16), *(unsigned int *)(a1 + 20));
  return _Mtx_unlock(v2);
}
