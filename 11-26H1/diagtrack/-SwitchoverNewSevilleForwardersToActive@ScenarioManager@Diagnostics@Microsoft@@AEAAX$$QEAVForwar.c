/*
 * XREFs of ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x1801ABB6C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x1800AA808 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x1800AAD04 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1800AAD04.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x180305144 (-SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarde.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 **TenantManager; // rax
  __int64 result; // rax
  _QWORD *EtwForwarderPointers; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __m128i v14[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+70h] [rbp+10h] BYREF

  v16 = 0LL;
  TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                a2,
                                a3,
                                a4);
  v14[0] = *(__m128i *)&off_180393868;
  result = Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, v14, &v16);
  if ( (int)result >= 0 )
  {
    EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v15, (_QWORD **)(a1 + 256));
    v9 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(v14, (_QWORD **)a2);
    result = Microsoft::Diagnostics::SevilleTenant::SetSessionForwarderState(v16, v9, EtwForwarderPointers);
    if ( v14[0].m128i_i64[0] )
    {
      result = std::_Deallocate<16>(
                 v14[0].m128i_i64[0],
                 (v14[1].m128i_i64[0] - v14[0].m128i_i64[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      memset(v14, 0, 24);
    }
    if ( v15[0] )
      result = std::_Deallocate<16>(v15[0], (v15[2] - v15[0]) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  v10 = (_QWORD *)(a1 + 256);
  if ( v10 != (_QWORD *)a2 )
  {
    v11 = (_QWORD *)*v10;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::WatsonCrashRequest>>,void *>>>(
      (__int64)v10,
      (__int64)v10,
      *(_QWORD *)(*v10 + 8LL));
    v11[1] = v11;
    *v11 = v11;
    v11[2] = v11;
    v10[1] = 0LL;
    v12 = *v10;
    *v10 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v12;
    v13 = v10[1];
    result = *(_QWORD *)(a2 + 8);
    v10[1] = result;
    *(_QWORD *)(a2 + 8) = v13;
  }
  return result;
}
