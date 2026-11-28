/*
 * XREFs of ??0TdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_tlgProvider_t@@V?$function@$$A6AXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x18035D8C0
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802F4E88 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@@Z @ 0x180104BFC (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$basic_string@_WU-$char_traits@.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180112C08 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     wil_atomic_uint32_store_relaxed @ 0x18013CEC8 (wil_atomic_uint32_store_relaxed.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0K$0A@@?$atomic@K@std@@QEAA@XZ @ 0x1802402C4 (--$-0K$0A@@-$atomic@K@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
ULONGLONG __fastcall Microsoft::Diagnostics::TdhFacade::TdhFacade(ULONGLONG a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, ULONGLONG); // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h]

  v14 = a3;
  UnbiasedTime = a1;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(0x40uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *(_QWORD *)(a1 + 8) = v5;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 24) = std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::wstring>,void *>>>();
  std::atomic<unsigned long>::atomic<unsigned long>((_DWORD *)(a1 + 40));
  std::atomic<unsigned long>::atomic<unsigned long>((_DWORD *)(a1 + 44));
  *(_QWORD *)(a1 + 48) = &dword_1804793B8;
  UnbiasedTime = a1 + 56;
  *(_QWORD *)(a1 + 112) = 0LL;
  v6 = *(__int64 (__fastcall ****)(_QWORD, ULONGLONG))(a3 + 56);
  if ( v6 )
    *(_QWORD *)(a1 + 112) = (**v6)(v6, a1 + 56);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = L"api-ms-win-eventing-tdh-l1-1-0.dll";
  *(_QWORD *)(a1 + 136) = L"tdh.dll";
  *(_BYTE *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(0x68uLL);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *(_QWORD *)(a1 + 160) = v7;
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>((_QWORD *)(a1 + 176), v8);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  wil_atomic_uint32_store_relaxed((_DWORD *)(a1 + 44), UnbiasedTime >> 20);
  wil_atomic_uint32_store_relaxed((_DWORD *)(a1 + 40), v9);
  v11 = *(_QWORD *)(a3 + 56);
  if ( v11 )
  {
    LOBYTE(v10) = v11 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  return a1;
}
