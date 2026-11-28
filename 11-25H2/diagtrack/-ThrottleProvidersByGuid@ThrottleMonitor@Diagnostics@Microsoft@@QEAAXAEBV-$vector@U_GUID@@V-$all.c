/*
 * XREFs of ?ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800FCA54
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBC9C (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180039D04 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid(__int64 *a1, char **a2)
{
  struct _Mtx_internal_imp_t *v4; // rbp
  unsigned __int64 v5; // r12
  char *v6; // r15
  char *i; // rsi
  char *v8; // rsi
  char *j; // rbx
  char v11[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v5 = a1[6];
  v6 = a2[1];
  for ( i = *a2; i != v6; i += 16 )
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(a1 + 5, (__int64)v11, i);
  if ( v5 < a1[6] )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1);
  v8 = a2[1];
  for ( j = *a2; j != v8; j += 16 )
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)*a1 + 8LL))(*a1, j);
  return _Mtx_unlock(v4);
}
