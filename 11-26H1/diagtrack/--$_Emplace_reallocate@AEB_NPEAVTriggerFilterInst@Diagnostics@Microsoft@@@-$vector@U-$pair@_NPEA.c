/*
 * XREFs of ??$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@QEAU21@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x18015D3DC
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E9B94 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@YAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@QEAU1@0PEAU1@AEAV?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@0@@Z @ 0x1800EAE50 (--$_Uninitialized_move@PEAUtagDIAGNOSTIC_COLLECTION_STATE@@V-$allocator@UtagDIAGNOSTIC_COLLECTIO.c)
 *     ?_Change_array@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUIdleSample@Diagnostics@Microsoft@@_K1@Z @ 0x18014C29C (-_Change_array@-$vector@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Simple_reallocation_guard@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180234530 (--1_Simple_reallocation_guard@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V.c)
 */

char *__fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>::_Emplace_reallocate<bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
        __int64 *a1,
        __int64 a2,
        char *a3,
        _QWORD *a4)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 size_of; // rax
  char *v14; // rax
  char *v15; // r14
  __int64 v16; // rdi
  char *v17; // r8
  __int64 v18; // rdx
  void *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+40h] [rbp-38h]

  v4 = 0xFFFFFFFFFFFFFFFLL;
  v5 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<wil::FailureInfo>::_Xlength();
  v10 = v7 + 1;
  v11 = (a1[2] - *a1) >> 4;
  v12 = v11 >> 1;
  if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v4 = v12 + v11;
    if ( v12 + v11 < v10 )
      v4 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v4);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v15 = &v14[v5 & 0xFFFFFFFFFFFFFFF0uLL];
  v21[0] = a1;
  v16 = (__int64)v14;
  v21[2] = v4;
  v22 = (__int64)v15;
  v17 = v14;
  *v15 = *a3;
  *((_QWORD *)v15 + 1) = *a4;
  v18 = a1[1];
  v19 = (void *)*a1;
  v23 = v15 + 16;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v19, a2, v14);
    v18 = a1[1];
    v17 = v15 + 16;
    v19 = (void *)a2;
    v22 = v16;
  }
  std::_Uninitialized_move<tagDIAGNOSTIC_COLLECTION_STATE *>(v19, v18, v17);
  v21[1] = 0LL;
  std::vector<Microsoft::Diagnostics::IdleSample>::_Change_array(a1, v16, v10, v4);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Simple_reallocation_guard::~_Simple_reallocation_guard(v21);
  return v15;
}
