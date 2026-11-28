/*
 * XREFs of ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A8EF8
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180272824 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800A7B30 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A810C (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::Clean(Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _QWORD **v11; // rdi
  _QWORD *v12; // rbp
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  volatile signed __int32 *v17; // rcx
  const wchar_t *v18; // [rsp+50h] [rbp+8h] BYREF
  const wchar_t *v19; // [rsp+58h] [rbp+10h] BYREF

  std::_Mutex_base::lock(this);
  Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(this);
  v5 = (_QWORD *)*((_QWORD *)this + 7);
LABEL_2:
  v5 = (_QWORD *)*v5;
  while ( v5 != *((_QWORD **)this + 7) )
  {
    v6 = v5[5];
    if ( v6 && *(_DWORD *)(v6 + 8) )
      goto LABEL_2;
    if ( v5[6] != *((_QWORD *)this + 4) )
    {
      if ( (unsigned int)dword_180466348 > 2 )
      {
        v18 = (const wchar_t *)"Clean";
        v19 = (const wchar_t *)"itr->second.CacheListEntry == m_cacheList.end()";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v2,
          (__int64)&unk_1803F7670,
          v3,
          v4,
          &v19,
          &v18);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v7,
                            v8,
                            v9);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    v11 = (_QWORD **)v5;
    v12 = v5 + 2;
    v13 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            v2,
            (__int16 *)v5 + 8);
    v14 = 2 * (v13 & *((_QWORD *)this + 12));
    v15 = *((_QWORD *)this + 9);
    if ( *(_QWORD **)(v15 + 16 * (v13 & *((_QWORD *)this + 12)) + 8) == v5 )
    {
      if ( *(_QWORD **)(v15 + 16 * (v13 & *((_QWORD *)this + 12))) == v5 )
      {
        v16 = *((_QWORD *)this + 7);
        *(_QWORD *)(v15 + 8 * v14) = v16;
      }
      else
      {
        v16 = v5[1];
      }
      *(_QWORD *)(v15 + 8 * v14 + 8) = v16;
    }
    else if ( *(_QWORD **)(v15 + 16 * (v13 & *((_QWORD *)this + 12))) == v5 )
    {
      *(_QWORD *)(v15 + 16 * (v13 & *((_QWORD *)this + 12))) = *v5;
    }
    v5 = (_QWORD *)*v5;
    --*((_QWORD *)this + 8);
    *v11[1] = v5;
    v5[1] = v11[1];
    v17 = (volatile signed __int32 *)v12[3];
    if ( v17 )
    {
      if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
    }
    operator delete(v11, (const struct std::nothrow_t *)0x38);
  }
  _Mtx_unlock(this);
}
