/*
 * XREFs of ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x180274840
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180099D28 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x18009A540 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C7710 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801761E0 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 *EtwForwarderPointers; // r15
  GUID ***v8; // r12
  __int64 v9; // rdi
  struct _Mtx_internal_imp_t *v10; // rbx
  RTL_SRWLOCK *v11; // rcx
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __m128i v15; // [rsp+20h] [rbp-40h] BYREF
  char *v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h]
  char *v18[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF

  v19 = 0LL;
  TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    a2,
                    a3,
                    a4);
  v15 = *(__m128i *)&off_1803853D8;
  if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((__int64)TenantManager, &v15, &v19) >= 0 )
  {
    EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v18, (_QWORD **)(a1 + 208));
    v8 = (GUID ***)Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(&v16, (_QWORD **)a2);
    v9 = v19;
    v10 = (struct _Mtx_internal_imp_t *)(v19 + 568);
    std::_Mutex_base::lock((std::_Mutex_base *)(v19 + 568));
    v11 = *(RTL_SRWLOCK **)(v9 + 600);
    if ( v11 )
      Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v11, v8, EtwForwarderPointers, 1);
    _Mtx_unlock(v10);
    if ( v16 )
    {
      std::_Deallocate<16,0>(
        v16,
        (const struct std::nothrow_t *)((*((_QWORD *)&v17 + 1) - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF8uLL));
      v16 = 0LL;
      v17 = 0LL;
    }
    if ( v18[0] )
      std::_Deallocate<16,0>(v18[0], (const struct std::nothrow_t *)((v18[2] - v18[0]) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v12 = (__int64 *)(a1 + 208);
  if ( a1 + 208 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 208));
    v13 = *v12;
    *v12 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v13;
    v14 = *(_QWORD *)(a1 + 216);
    *(_QWORD *)(a1 + 216) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v14;
  }
}
