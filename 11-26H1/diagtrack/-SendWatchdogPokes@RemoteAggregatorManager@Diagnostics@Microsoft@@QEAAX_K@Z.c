/*
 * XREFs of ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004E978
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004E49C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040250 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005FF04 (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C96C (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$emplace_back@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180273F90 (--$emplace_back@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vector@UBuffere.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::SendWatchdogPokes(
        Microsoft::Diagnostics::RemoteAggregatorManager *this,
        __int64 a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  char v4; // di
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // ebx
  __int64 v8; // rdi
  int v9; // ecx
  int v10; // eax
  size_t Size; // [rsp+38h] [rbp-49h]
  __int128 v12; // [rsp+48h] [rbp-39h] BYREF
  __int64 v13[2]; // [rsp+58h] [rbp-29h] BYREF
  _Mtx_t v14; // [rsp+68h] [rbp-19h] BYREF
  char v15; // [rsp+70h] [rbp-11h]
  int v16[4]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v17; // [rsp+88h] [rbp+7h] BYREF
  __int128 v18; // [rsp+98h] [rbp+17h] BYREF
  int v19[2]; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+2Fh]
  char v21; // [rsp+B8h] [rbp+37h]
  __int64 Src; // [rsp+F0h] [rbp+6Fh] BYREF

  Src = a2;
  v3 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1736));
  v4 = *((_BYTE *)this + 1816);
  _Mtx_unlock(v3);
  if ( v4 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v14, (__int64)this + 1832);
    v18 = 0LL;
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    *(_QWORD *)&v12 = v19;
    DWORD2(v12) = 0;
    HIDWORD(v12) = v16[3];
    *(_OWORD *)v16 = *(_OWORD *)&off_180390DA8;
    v13[0] = (__int64)L"name";
    v13[1] = 4LL;
    Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
      &v17,
      (unsigned int *)v19,
      (__int64)&v12,
      (char **)v13,
      (char **)v16);
    v5 = -1LL;
    do
      ++v5;
    while ( aUbitime[v5] );
    *(_QWORD *)&v12 = v19;
    DWORD2(v12) = 0;
    HIDWORD(v12) = HIDWORD(v17);
    v13[0] = (__int64)L"UbiTime";
    v13[1] = v5;
    *(_OWORD *)v16 = v12;
    LODWORD(Size) = 8;
    JsonBuilder::AddValue((signed __int64 *)v19, &v17, 0, (__int64)v16, (char **)v13, 0xF6u, Size, (char *)&Src);
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::emplace_back<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>(
      (char *)this + 1920,
      &v18);
    Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer(this);
    v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 912);
    v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 240) + v6;
    v8 = Src;
    v13[0] = Src;
    v13[1] = v8 + v7 + (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 16);
    v9 = 1;
    while ( _InterlockedExchange((volatile __int32 *)this + 428, 1) )
    {
      while ( *((_DWORD *)this + 428) )
      {
        v10 = v9;
        if ( !v9 )
          goto LABEL_9;
        do
        {
          _mm_pause();
          --v10;
        }
        while ( v10 );
        if ( v9 >= 64 )
          v9 = 64;
        else
LABEL_9:
          v9 *= 2;
      }
    }
    *(_OWORD *)((char *)this + 1720) = *(_OWORD *)v13;
    *((_DWORD *)this + 428) = 0;
    Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent((Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)&v18);
    if ( v15 )
      _Mtx_unlock(v14);
  }
}
