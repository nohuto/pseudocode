/*
 * XREFs of ??$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@AEAU2345@@Z @ 0x18007FFC8
 * Callers:
 *     ??$emplace_back@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU2345@@Z @ 0x180273F4C (--$emplace_back@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vector@UBuff.c)
 * Callees:
 *     ?_Change_array@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K1@Z @ 0x18006C8C0 (-_Change_array@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocat.c)
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x18007FEC8 (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x180167528 (-_Calculate_growth@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ??$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801691B0 (--$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180274598 (--1_Reallocation_guard@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Emplace_reallocate<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **a1,
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *a2,
        _QWORD *a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 size_of; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v11; // rbx
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v14; // rdx
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v15; // r8
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v16; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **v18; // [rsp+20h] [rbp-58h] BYREF
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v21; // [rsp+38h] [rbp-40h]
  _QWORD *v22; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
    std::vector<wil::FailureInfo>::_Xlength(0x666666666666666LL);
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<40>(v9);
  v11 = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = 5 * v6;
  v13 = (_QWORD *)((char *)v11 + 40 * v6);
  v18 = a1;
  v19 = v11;
  v20 = v9;
  v22 = v13 + 5;
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>::construct<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
    v12,
    v13,
    a3);
  v21 = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)v13;
  v14 = a1[1];
  v15 = v11;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *>(v16, a2, v11);
    v21 = v11;
    v15 = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)(v13 + 5);
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *>(v16, v14, v15);
  v19 = 0LL;
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Change_array(a1, v11, v8, v9);
  std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Reallocation_guard::~_Reallocation_guard(&v18);
  return v13;
}
