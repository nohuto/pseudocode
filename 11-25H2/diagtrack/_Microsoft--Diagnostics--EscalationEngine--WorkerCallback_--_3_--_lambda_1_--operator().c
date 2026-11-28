/*
 * XREFs of _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator() @ 0x18006E600
 * Callers:
 *     ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18006E4B0 (-WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_T.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___ @ 0x180189F2C (wil--details--lambda_call__Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_3_--_lamb.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x18006E6A8 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator()(__int64 **a1)
{
  const char *v2; // r9
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  std::_Mutex_base *v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x172,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v2);
  v7 = (std::_Mutex_base *)(**a1 + 144);
  std::_Mutex_base::lock(v7);
  _InterlockedDecrement((volatile signed __int32 *)(**a1 + 136));
  v3 = **a1;
  v4 = *(_QWORD *)(*a1[1] + 8);
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::erase(
    v3 + 104,
    v5);
  return _Mtx_unlock(v7);
}
