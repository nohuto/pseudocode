/*
 * XREFs of ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18003B3DC
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x1800F24E8 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800F4B50 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003B660 (-LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA-AUScenarioCounters@.c)
 *     ??$_Emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x18003B7E4 (--$_Emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@U_GUID@.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18003BC34 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(
        Microsoft::Diagnostics::ScenarioCounterStorage *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  __int64 v4; // rdx
  char v5; // bl
  __int64 v6; // rdx
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  char result; // al
  const void *v10; // r14
  __int64 v11; // r13
  __int64 v12; // rsi
  __int64 v13; // rdi
  char v14; // cl
  __int64 *v15; // rax
  __int64 CountersFromRegistry; // rax
  __int64 v17; // [rsp+30h] [rbp-78h] BYREF
  int v18; // [rsp+3Ch] [rbp-6Ch]
  _BYTE v19[56]; // [rsp+48h] [rbp-60h] BYREF

  v5 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 296LL))(a2)
    || (result = Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(this, a2)) != 0 )
  {
    LOBYTE(v4) = -3;
    v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 184LL))(
           a2,
           v4);
    if ( v7 == -1 )
      return 1;
    LOBYTE(v6) = -4;
    v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 184LL))(
           a2,
           v6);
    if ( v8 == -1 )
    {
      return 1;
    }
    else
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8));
      v10 = (const void *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
      v11 = *((_QWORD *)this + 11);
      v12 = *(_QWORD *)(v11 + 8);
      v18 = 0;
      v13 = v11;
      while ( !*(_BYTE *)(v12 + 25) )
      {
        if ( memcmp_0((const void *)(v12 + 32), v10, 0x10uLL) < 0 )
        {
          v14 = 1;
        }
        else
        {
          v14 = 0;
          v13 = v12;
        }
        v15 = (__int64 *)(v12 + 16);
        if ( !v14 )
          v15 = (__int64 *)v12;
        v12 = *v15;
      }
      if ( *(_BYTE *)(v13 + 25) || memcmp_0(v10, (const void *)(v13 + 32), 0x10uLL) < 0 || v13 == v11 )
      {
        CountersFromRegistry = Microsoft::Diagnostics::ScenarioCounterStorage::LoadCountersFromRegistry(this, v19, v10);
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Emplace<_GUID const &,Microsoft::Diagnostics::ScenarioCounters>(
          (char *)this + 88,
          &v17,
          v10,
          CountersFromRegistry);
        v13 = v17;
      }
      if ( *(_DWORD *)(v13 + 48) < v7 || *(_DWORD *)(v13 + 56) < v8 )
        v5 = 1;
      _Mtx_unlock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8));
      return v5;
    }
  }
  return result;
}
