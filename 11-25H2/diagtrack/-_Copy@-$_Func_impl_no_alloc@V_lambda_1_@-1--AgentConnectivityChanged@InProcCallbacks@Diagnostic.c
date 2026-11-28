/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_1_@?1??AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x180225170
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

__int64 __fastcall std::X$$V::Z::_Func_impl_no_alloc<`Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged'::`2'::_lambda_1_,AXW4TELLIB_AGENT_CONNECTIVITY_STATE * const,long,std::wstring_view>::_Copy(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a2 = std::X$$V::Z::_Func_impl_no_alloc<`Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged'::`2'::_lambda_1_,AXW4TELLIB_AGENT_CONNECTIVITY_STATE * const,long,std::wstring_view>::`vftable';
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 20);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2 + 24, a1 + 24);
  return a2;
}
