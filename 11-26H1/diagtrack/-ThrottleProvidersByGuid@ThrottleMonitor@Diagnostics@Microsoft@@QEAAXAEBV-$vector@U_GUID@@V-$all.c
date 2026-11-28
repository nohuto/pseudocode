/*
 * XREFs of ?ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18002F144
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F10BC (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid(_QWORD *a1, __int64 *a2)
{
  int result; // eax
  unsigned __int64 v5; // r15
  __int64 v6; // rbp
  __int64 i; // rbx
  __int64 v8; // rsi
  __int64 j; // rbx
  _Mtx_t v10; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+28h] [rbp-30h]
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF

  result = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v10, a1 + 1);
  v5 = a1[12];
  v6 = a2[1];
  for ( i = *a2; i != v6; i += 16LL )
    result = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(a1 + 11, v12, i);
  if ( v5 < a1[12] )
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
  v8 = a2[1];
  for ( j = *a2; j != v8; j += 16LL )
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 8LL))(*a1, j);
  if ( v11 )
    return _Mtx_unlock(v10);
  return result;
}
