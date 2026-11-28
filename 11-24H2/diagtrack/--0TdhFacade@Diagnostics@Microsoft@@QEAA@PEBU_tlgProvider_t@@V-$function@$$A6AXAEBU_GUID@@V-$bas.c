/*
 * XREFs of ??0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V?$function@$$A6AXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x18034CAA4
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BCD50 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802D4B38 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180084C10 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@@Z @ 0x180140FD4 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$basic_string@_WU-$char_traits@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
ULONGLONG __fastcall Microsoft::Diagnostics::TdhFacade::TdhFacade(ULONGLONG a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, ULONGLONG); // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  ULONGLONG v10; // rax
  __int64 v11; // rcx
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h]
  ULONGLONG v15; // [rsp+58h] [rbp+20h]

  v14 = a3;
  UnbiasedTime = a1;
  *(_QWORD *)a1 = 0LL;
  v5 = (_QWORD *)(a1 + 8);
  v15 = a1 + 8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *v5 = v6;
  v15 = a1 + 24;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>>>();
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = &dword_180466348;
  UnbiasedTime = a1 + 56;
  *(_QWORD *)(a1 + 112) = 0LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, ULONGLONG))(a3 + 56);
  if ( v7 )
    *(_QWORD *)(a1 + 112) = (**v7)(v7, a1 + 56);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = L"api-ms-win-eventing-tdh-l1-1-0.dll";
  *(_QWORD *)(a1 + 136) = L"tdh.dll";
  *(_BYTE *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  UnbiasedTime = a1 + 160;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x68uLL);
  *v8 = v8;
  v8[1] = v8;
  v8[2] = v8;
  *((_WORD *)v8 + 12) = 257;
  *(_QWORD *)(a1 + 160) = v8;
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>((_QWORD *)(a1 + 176));
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v10 = UnbiasedTime >> 20;
  *(_DWORD *)(a1 + 44) = UnbiasedTime >> 20;
  *(_DWORD *)(a1 + 40) = v10;
  v11 = *(_QWORD *)(a3 + 56);
  if ( v11 )
  {
    LOBYTE(v9) = v11 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v9);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  return a1;
}
