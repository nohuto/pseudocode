/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@$$CBVIConfigurationDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800D0504
 * Callers:
 *     ??$_Emplace_one_at_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x1800D04BC (--$_Emplace_one_at_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x1800F17A4 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ??$emplace_back@V?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1802A50E0 (--$emplace_back@V-$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083A64 (--$_Uninitialized_move@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180166B98 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180167A2C (-_Change_array@-$vector@V-$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18026A158 (--1_Reallocation_guard@-$vector@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$alloc.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IConfigurationDef const>>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v4; // rdi
  __int64 v6; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  __int64 size_of; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rsi
  _QWORD *v14; // r8
  char *v15; // rdx
  char *v16; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  _QWORD *v20; // [rsp+38h] [rbp-40h]
  _QWORD *v21; // [rsp+40h] [rbp-38h]

  v4 = (unsigned __int64)&a2[-*a1];
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v18 = a1;
  v19 = v9;
  v12 = (_QWORD *)((char *)v11 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
  v13 = v11;
  v20 = v12;
  v14 = v11;
  *v12 = 0LL;
  v12[1] = 0LL;
  *v12 = *a3;
  v12[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v15 = (char *)a1[1];
  v16 = (char *)*a1;
  v21 = v12 + 2;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      v16,
      a2,
      v11);
    v15 = (char *)a1[1];
    v14 = v12 + 2;
    v16 = a2;
    v20 = v13;
  }
  std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
    v16,
    v15,
    v14);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Change_array(
    a1,
    v13,
    v8,
    v9,
    v18,
    0LL,
    v19,
    v20,
    v21);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Reallocation_guard::~_Reallocation_guard(&v18);
  return v12;
}
