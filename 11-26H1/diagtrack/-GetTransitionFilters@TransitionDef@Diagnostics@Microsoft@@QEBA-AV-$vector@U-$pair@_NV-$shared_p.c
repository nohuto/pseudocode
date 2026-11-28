/*
 * XREFs of ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x1801BA13C
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9B94 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x18002450C (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x18015A310 (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@st.c)
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801B5DF8 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionFilters(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // r13
  _BYTE *v7; // rsi
  _BYTE *v8; // r12
  __int128 *v9; // r15
  __int64 *v10; // rax
  __int64 v11; // r14
  std::_Ref_count_base *v12; // rbx
  char v13; // al
  _QWORD *v14; // rdx
  std::_Ref_count_base *v15; // rcx
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v19; // [rsp+48h] [rbp-28h]
  _BYTE v20[8]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  std::_Ref_count_base *v22; // [rsp+60h] [rbp-10h]

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)a2,
                          a3,
                          a4);
  v7 = *(_BYTE **)(a1 + 72);
  v8 = *(_BYTE **)(a1 + 80);
  if ( v7 != v8 )
  {
    v9 = (__int128 *)(v7 + 8);
    do
    {
      v17 = *v9;
      v10 = Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
              (__int64)ScenarioObjectCache,
              &v18,
              (unsigned __int16 *)&v17);
      v11 = *v10;
      *(_QWORD *)&v17 = *v10;
      v12 = (std::_Ref_count_base *)v10[1];
      *v10 = 0LL;
      v10[1] = 0LL;
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      if ( v11 )
      {
        v13 = *v7;
        v20[0] = *v7;
        v21 = v11;
        v22 = v12;
        v17 = 0LL;
        v14 = (_QWORD *)a2[1];
        if ( v14 == (_QWORD *)a2[2] )
        {
          std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
            a2,
            v14,
            (__int64)v20);
          v15 = v22;
        }
        else
        {
          *(_BYTE *)v14 = v13;
          v14[1] = v11;
          v14[2] = v12;
          v15 = 0LL;
          a2[1] += 24LL;
        }
        if ( v15 )
          std::_Ref_count_base::_Decref(v15);
        v12 = (std::_Ref_count_base *)*((_QWORD *)&v17 + 1);
      }
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v7 += 24;
      v9 = (__int128 *)((char *)v9 + 24);
    }
    while ( v7 != v8 );
  }
  return a2;
}
