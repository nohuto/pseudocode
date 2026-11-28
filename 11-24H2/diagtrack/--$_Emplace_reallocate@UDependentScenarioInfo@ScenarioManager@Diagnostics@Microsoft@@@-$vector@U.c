/*
 * XREFs of ??$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18026D3E8
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180063B4C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x18019853C (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3E28 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ??$_Uninitialized_move@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x18026DF24 (--$_Uninitialized_move@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$alloc.c)
 *     ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x18026E19C (--$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 *     ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18026E1FC (--$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rsi
  char *v12; // r13
  __int64 v13; // rcx
  char *v14; // rax
  char *v15; // r14
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v16; // rdi
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+20h] [rbp-68h]
  char *v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+28h] [rbp-60h]
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v22; // [rsp+90h] [rbp+8h]
  unsigned __int64 v23; // [rsp+98h] [rbp+10h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+18h]
  char *v25; // [rsp+A8h] [rbp+20h]

  v24 = a3;
  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v7 = 0x666666666666666LL;
  if ( v6 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v23 = v7;
  v11 = (char *)std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(v9, &v23);
  v20 = v11;
  v12 = &v11[40 * v5];
  v18 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)(v12 + 40);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
      5 * v5,
      v12,
      v24);
    v22 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)&v11[40 * v5];
    v14 = a1[1];
    v25 = v14;
    v15 = *a1;
    if ( a2 == v14 )
    {
      v16 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)v11;
      while ( v15 != v14 )
      {
        std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo &>(
          v13,
          v16,
          v15);
        v16 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)((char *)v16 + 40);
        v15 += 40;
        v14 = v25;
      }
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(v16, v16);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *>(
        *a1,
        a2,
        v11,
        a1,
        v18,
        v11);
      v22 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)v11;
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *>(
        a2,
        a1[1],
        v12 + 40,
        a1,
        v19,
        v21);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(v22, v18);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(40 * v23));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
      (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)*a1,
      (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)a1[1]);
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
  }
  *a1 = v11;
  a1[1] = &v11[40 * v8];
  a1[2] = &v11[40 * v7];
  return v12;
}
