/*
 * XREFs of ?ThrottleProviderByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXU?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@AEBU_GUID@@@Z @ 0x1801EAA04
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033268 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F10BC (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ThrottleMonitor::ThrottleProviderByGuid(__int64 *a1, __int16 a2, _OWORD *a3)
{
  int result; // eax
  _Mtx_t v6; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+28h] [rbp-20h]
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+59h] [rbp+11h]

  v9 = HIBYTE(a2);
  if ( !(_BYTE)a2 )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x1801EAA9ELL);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v6, (__int64)(a1 + 1));
  result = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(a1 + 11, (__int64)v8, a3);
  if ( !v9 )
  {
    if ( v8[8] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 24LL))(*a1);
    result = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)*a1 + 8LL))(*a1, a3);
  }
  if ( v7 )
    return _Mtx_unlock(v6);
  return result;
}
