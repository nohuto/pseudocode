/*
 * XREFs of ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18023025C
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801429D0 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004B7B0 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180111CF4 (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801297F8 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?store@?$_Atomic_storage@UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0BA@@std@@QEAAXUWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180141F1C (-store@-$_Atomic_storage@UWatchdogArmState@RemoteAggregatorManager@Diagnostics@Microsoft@@$0BA@@.c)
 *     ??$_Construct_in_place@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x18022BC30 (--$_Construct_in_place@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@U1234@@std@.c)
 *     ??$_Emplace_reallocate@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18022C1C0 (--$_Emplace_reallocate@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vector@U.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::SendWatchdogPokes(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  char v4; // di
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ebx
  int v8; // ebx
  int v9; // eax
  __int128 v10; // [rsp+48h] [rbp-29h] BYREF
  int v11[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v12[2]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v13[16]; // [rsp+78h] [rbp+7h] BYREF
  __int128 v14; // [rsp+88h] [rbp+17h] BYREF
  __int128 v15; // [rsp+98h] [rbp+27h] BYREF
  int v16[2]; // [rsp+A8h] [rbp+37h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+3Fh]
  char v18; // [rsp+B8h] [rbp+47h]
  __int64 Src; // [rsp+E0h] [rbp+6Fh] BYREF

  Src = a2;
  v3 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1256));
  v4 = *((_BYTE *)this + 1288);
  _Mtx_unlock(v3);
  if ( v4 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v13,
      (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1304));
    v15 = 0LL;
    *(_QWORD *)v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    *(_QWORD *)&v10 = L"name";
    *((_QWORD *)&v10 + 1) = 4LL;
    *(_QWORD *)v11 = v16;
    v11[2] = 0;
    *(_OWORD *)v12 = *(_OWORD *)&off_18039C6A0;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      &v14,
      (unsigned int *)v16,
      (__int64)v11,
      (char **)&v10,
      (char **)v12);
    *(_QWORD *)v11 = L"UbiTime";
    v5 = -1LL;
    do
      ++v5;
    while ( aUbitime[v5] );
    *(_QWORD *)&v11[2] = v5;
    *(_QWORD *)&v10 = v16;
    DWORD2(v10) = 0;
    *(_OWORD *)v12 = *(_OWORD *)v11;
    *(_OWORD *)v11 = v10;
    JsonBuilder::AddValue((signed __int64 *)v16, &v14, 0, (__int64)v11, (char **)v12, 0xF6u, 8u, (char *)&Src);
    v6 = *((_QWORD *)this + 169);
    if ( v6 == *((_QWORD *)this + 170) )
    {
      std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Emplace_reallocate<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>(
        (__int64 *)this + 168,
        *((_QWORD *)this + 169),
        (__int64)&v15);
    }
    else
    {
      std::_Construct_in_place<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>(
        v6,
        (__int64)&v15);
      *((_QWORD *)this + 169) += 40LL;
    }
    Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
    v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 720);
    v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 192) + v7;
    v9 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 16);
    *(_QWORD *)v11 = Src;
    *(_QWORD *)&v11[2] = (unsigned int)(v8 + v9) + Src;
    std::_Atomic_storage<Microsoft::Diagnostics::RemoteAggregatorManager::WatchdogArmState,16>::store(
      (__int64)this + 1232,
      v11);
    Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent((Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)&v15);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
  }
}
